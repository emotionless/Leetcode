class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for (auto &num  : nums) num =  abs(num);
        sort(nums.begin(),nums.end());
        int n  = nums.size();
        return 100000L * nums[n-1]* nums[n-2];
    }
};