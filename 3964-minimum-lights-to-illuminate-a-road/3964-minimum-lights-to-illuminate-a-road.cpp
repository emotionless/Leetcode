class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> visited(n, 0);
        for (int i = 0; i  < n; i++) {
            if (lights[i] > 0) {
                int mn = max(0, i - lights[i]);
                int mx = min(n-1, i + lights[i]);
                visited[mn]++;
                if (mx < n-1) visited[mx + 1]--;
            }
        }
        int cs =  0;
        int cnt = 0, ans = 0;
        for (int i = 0; i  < n; i++) {
            cs += visited[i];
            if  (cs == 0) cnt++;
            else {
                ans += (cnt + 2)/3;
                cnt = 0;
            }
        }
        ans += (cnt + 2)/3;

        return ans;
    }
};