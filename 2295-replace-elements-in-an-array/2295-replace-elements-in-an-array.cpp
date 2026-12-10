class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> pos;
        int ind =  0;
        for (int  i  = 0;  i <nums.size(); i++) {
            pos[nums[i]] = i;
        }
        for(auto op  : operations) {
            int p =  pos[op[0]];
            nums[p] = op[1];
            pos[op[1]] = p;
        }
        return nums;
    }
};