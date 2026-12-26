class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> tog;
        for(int i:bulbs){
            if(tog.contains(i)){
                tog.erase(i);
            } else{
                tog.insert(i);
            }
        }

        vector<int> res(tog.size());
        int it=0;
        for(int i:tog){
            res[it++] =i; 
        }

        return res;
    }
};