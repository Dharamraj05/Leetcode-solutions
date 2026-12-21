class Solution {
    string a, b;
    set<tuple<int,int,int>> vis;

    bool dfs(int i, int j, int d) {
        if(i == a.size() && j == b.size())
            return d == 0;

        if(vis.count({i,j,d})) return false;
        vis.insert({i,j,d});

        int num = 0;

        if(i < a.size() && isdigit(a[i])) {
            for(int k = i; k < a.size() && isdigit(a[k]); k++) {
                num = num * 10 + (a[k] - '0');
                if(dfs(k+1, j, d+num)) return true;
            }
        }

        num = 0;

        if(j < b.size() && isdigit(b[j])) {
            for(int k = j; k < b.size() && isdigit(b[k]); k++) {
                num = num * 10 + (b[k] - '0');
                if(dfs(i, k+1, d-num)) return true;
            }
        }

        if(d > 0 && j < b.size() && isalpha(b[j]))
            if(dfs(i, j+1, d-1)) return true;

        if(d < 0 && i < a.size() && isalpha(a[i]))
            if(dfs(i+1, j, d+1)) return true;

        if(d == 0 && i < a.size() && j < b.size()
           && isalpha(a[i]) && isalpha(b[j])
           && a[i] == b[j])
            if(dfs(i+1, j+1, 0)) return true;

        return false;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        a = s1;
        b = s2;
        vis.clear();
        return dfs(0, 0, 0);
    }
};