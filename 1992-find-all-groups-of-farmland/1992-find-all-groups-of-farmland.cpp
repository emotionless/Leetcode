class Solution {
public:
    bool startOfRect(int i, int j, vector<vector<int>> &land) {
        if (i && land[i-1][j] == 1) return false;
        if (j && land[i][j-1] == 1) return false;
        
        return true;
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<int>> ans;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (land[i][j] == 0)  continue;
                if (startOfRect(i, j, land)) {
                    int r = i;
                    for (int k = i; k < n; k++) {
                        if (land[k][j] == 0) break;
                        r = k;
                    }
                    int c = j;
                    for (int k = j; k < m; k++) {
                        if (land[r][k] == 0) break;
                        c = k;
                    }
                    ans.push_back({i, j, r, c});
                }
            }
        }
        return ans;
    }
};