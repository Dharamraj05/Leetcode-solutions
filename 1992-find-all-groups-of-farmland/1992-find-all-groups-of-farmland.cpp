class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;

        int m = land.size();
        int n = land[0].size();

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (land[i][j] == 0) continue;

                if ((i > 0 && land[i - 1][j] == 1) ||
                    (j > 0 && land[i][j - 1] == 1))
                    continue;

                int r = i, c = j;

                while (r + 1 < m && land[r + 1][j] == 1) r++;
                while (c + 1 < n && land[i][c + 1] == 1) c++;

                ans.push_back({i, j, r, c});
            }
        }

        return ans;
    }
};