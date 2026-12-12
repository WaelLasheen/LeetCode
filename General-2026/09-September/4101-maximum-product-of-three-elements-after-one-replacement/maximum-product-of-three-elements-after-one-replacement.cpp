#define ll long long
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        priority_queue<int, vector<int>, greater<int>> pq;

        for (int x : nums) {
            pq.push(abs(x));
            if (pq.size() > 3) pq.pop();
        }

        pq.pop();
        int x = pq.top();
        pq.pop();
        int y = pq.top();
        pq.pop();

        return 1LL * 1e5 * x * y;
    }
};