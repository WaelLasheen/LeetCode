class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int it=0;
        for(string word:words){
            for(char c:word){
                if(it >= s.size()) return false;
                else if(c == s[it]) it++;
                else return false;
            }
            if(it == s.size()) return true;
        }

        return false;
    }
};