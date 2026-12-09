class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        vector<vector<bool>> mp(256, vector<bool>(256, false));

        for (auto &m : mappings) {
            mp[m[0]][m[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        for (int i = 0; i + m <= n; i++) {
            bool ok = true;

            for (int j = 0; j < m; j++) {
                if (sub[j] == s[i + j]) continue;

                if (!mp[sub[j]][s[i + j]]) {
                    ok = false;
                    break;
                }
            }

            if (ok) return true;
        }

        return false;
    }
};