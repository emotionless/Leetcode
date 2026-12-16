class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        if (n < 3) return n;

        vector<int> pre(n, 0), post(n, 0);
        post[n-1] = 1;
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i+1]) post[i] = post[i+1] + 1;
            else post[i] = 1;
        }
        pre[0] = 1;
        int ans = 1, cnt = 1;
        for (int i = 0; i < n - 1; i++) {
            if (i == 0) {
                ans = max(ans, 1 + post[i+1]);
                continue;
            }
            if (nums[i+1] >= nums[i-1]) {
                ans = max(ans, cnt + post[i+1] + 1);
            } else {
                ans = max(ans, cnt + 1);
                ans = max(ans, post[i+1] + 1);
                
            }
            if (nums[i] >= nums[i-1]) cnt++;
            else cnt = 1;
        }
        ans = max(ans, cnt + 1);
        return ans;
    }
};