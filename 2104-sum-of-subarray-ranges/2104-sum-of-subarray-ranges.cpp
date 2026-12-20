class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long ans = 0;
        stack<int> mnStack, mxStack;
        vector<int> mx(n, -1), mn(n, -1);
        for (int i = 0; i < n; i++) {
            while (!mnStack.empty() && nums[mnStack.top()] >= nums[i]) {
                mnStack.pop();
            }
            while (!mxStack.empty() && nums[mxStack.top()] < nums[i]) {
                mxStack.pop();
            }
            mn[i] = mnStack.size() == 0? (i + 1) : i - mnStack.top();
            mx[i] = mxStack.size() == 0? (i + 1) : i - mxStack.top();
            
            mnStack.push(i);
            mxStack.push(i);
        }
        while (!mnStack.empty()) {
            mnStack.pop();
        }
        while (!mxStack.empty()) {
            mxStack.pop();
        }
        long long neg = 0, pos = 0;
        for (int i = n-1; i >= 0; i--) {
            while (!mnStack.empty() && nums[mnStack.top()] > nums[i]) {
                mnStack.pop();
            }
            while (!mxStack.empty() && nums[mxStack.top()] <= nums[i]) {
                mxStack.pop();
            }
            long long a = mnStack.size() == 0? (n - i) : (mnStack.top() - i);
            long long b = mxStack.size() == 0? (n - i) : (mxStack.top() - i);
            neg += (a*mn[i]*nums[i]);
            pos += (b*mx[i]*nums[i]);
            mnStack.push(i);
            mxStack.push(i);
            // cout << i << " " << mn[i] << " " << a << " " << mx[i] << " " << b << endl;
        }
        return pos - neg;
    }
};