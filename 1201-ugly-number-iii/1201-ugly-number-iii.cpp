class Solution {
public:
    
    long long lcm( const long long f, const long long b) {
        long long gcd = __gcd(f, b);
        return (f*b)/gcd;
    }
    
    
    long long lcm( const long long f, const long long b, const long long c) {
        long long gcd = __gcd(f, b);
        return lcm((f*b)/gcd, c);
    }
    
    int numberOfUglyNumber(const int num, const int a, const int b, const int c) {
        long long all = a, bll = b, cll = c, numll = num;
        long long ans = (numll / all) + (numll / bll) + (numll / cll) - (numll / lcm(all, bll)) - (numll / lcm(all,cll)) - (numll / lcm(bll, cll)) + (numll/lcm(all, bll, cll));
        
        return ans;
    }
    
    int nthUglyNumber(int n, int a, int b, int c) {
        long long st = 0, ed = min(a*n, 2000000001);
        while(st <= ed) {
            int mid = (st + ed) / 2;
            int total_ugly_numbers = numberOfUglyNumber(mid, a, b, c);
            if(total_ugly_numbers < n) {
                st = mid + 1;
            } else {
                ed = mid - 1;
            }
        }
        return st;
    }
};