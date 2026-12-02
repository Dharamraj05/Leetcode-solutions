class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);
        if (a != b) parent[a] = b;
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        for (auto &p : pairs)
            unite(p[0], p[1]);

        unordered_map<int, vector<int>> mp;

        for (int i = 0; i < n; i++)
            mp[find(i)].push_back(i);

        string ans = s;

        for (auto &it : mp) {
            vector<int> idx = it.second;
            string chars = "";

            for (int x : idx)
                chars += s[x];

            sort(idx.begin(), idx.end());
            sort(chars.begin(), chars.end());

            for (int i = 0; i < idx.size(); i++)
                ans[idx[i]] = chars[i];
        }

        return ans;
    }
};