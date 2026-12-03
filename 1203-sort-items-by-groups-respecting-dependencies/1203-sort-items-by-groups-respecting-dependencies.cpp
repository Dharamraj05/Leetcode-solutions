class Solution {
public:
    vector<int> topoSort(vector<vector<int>>& graph, vector<int> indegree) {
        queue<int> q;
        vector<int> order;

        for (int i = 0; i < indegree.size(); i++) {
            if (indegree[i] == 0)
                q.push(i);
        }

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            order.push_back(node);

            for (int nxt : graph[node]) {
                if (--indegree[nxt] == 0)
                    q.push(nxt);
            }
        }

        return order.size() == graph.size() ? order : vector<int>();
    }

    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        for (int i = 0; i < n; i++) {
            if (group[i] == -1)
                group[i] = m++;
        }

        vector<vector<int>> itemGraph(n);
        vector<int> itemIndegree(n, 0);

        vector<vector<int>> groupGraph(m);
        vector<int> groupIndegree(m, 0);

        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {

                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                if (group[i] != group[prev]) {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        vector<int> itemOrder = topoSort(itemGraph, itemIndegree);
        vector<int> groupOrder = topoSort(groupGraph, groupIndegree);

        if (itemOrder.empty() || groupOrder.empty())
            return {};

        unordered_map<int, vector<int>> mp;

        for (int item : itemOrder)
            mp[group[item]].push_back(item);

        vector<int> ans;

        for (int g : groupOrder) {
            for (int item : mp[g])
                ans.push_back(item);
        }

        return ans;
    }
};