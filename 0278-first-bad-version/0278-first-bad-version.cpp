// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long st = 1, ed = n;
        int ans = ed;
        while (st <=  ed) {
            long long mid = (st + ed) / 2ll;
            if (isBadVersion(mid)) {
                ans = mid;
                ed = mid - 1;
            } else st = mid + 1;
        }
        return ans;
    }
};