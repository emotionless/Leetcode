class Solution {
public:
    int buildBottom(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int ans = 0;
        for (int i = n - 2; i >= 0; i--) {
            for (int j = m - 2; j > 0; j--) {
                // bottomUp[i][j] = 0;
                if (grid[i][j] == 1) {
                    int mn = min(bottomUp[i+1][j], min(bottomUp[i+1][j-1], bottomUp[i+1][j+1]));
                    bottomUp[i][j] = mn + 1;
                    ans += mn;
                }
            }
        }
        // cout << ans << endl;

        for (int i = 1; i < n; i++) {
            for (int j = 1; j < m-1; j++) {
                topDown[i][j] = 0;
                if (grid[i][j] == 1) {
                    int mn = min(topDown[i-1][j], min(topDown[i-1][j-1], topDown[i-1][j+1]));
                    topDown[i][j] = mn + 1;
                    ans += mn;
                }
            }
        }
        return ans;
    }
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        // topDown.resize(n, vector<int>(m, 0));
        topDown = grid;
        // bottomUp.resize(n, vector<int>(m, 0));
        bottomUp = grid;
        return buildBottom(grid);
    }
private:
    vector<vector<int>> topDown, bottomUp;
};