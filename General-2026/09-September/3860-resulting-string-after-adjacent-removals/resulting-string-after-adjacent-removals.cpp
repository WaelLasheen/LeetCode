class Solution {
public:
    string resultingString(string s) {
        vector<char> stk;
        for(char i:s){
            if(!stk.size()){
                stk.push_back(i);
            } else{
                int diff = abs(stk.back() - i);
                if(diff == 1 || diff == 25){
                    stk.pop_back();
                } else{
                    stk.push_back(i);
                }
            }
        }

        string res = "";
        for(char i : stk){
            res += i;
        }

        return res;
    }
};