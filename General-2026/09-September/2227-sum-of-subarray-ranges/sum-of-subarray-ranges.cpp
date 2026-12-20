#define ll long long
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        ll res =0;
        int len=nums.size();
        for(int i=0;i<len;i++){
            int mn=nums[i] ,mx=nums[i];
            for(int j=i+1;j<len;j++){
                mn = min(mn,nums[j]);
                mx = max(mx,nums[j]);
                res = res + mx - mn;
            }
        }

        return res;
    }
};