
class Solution {
public:

    vector<int> topoSort(vector<vector<int>>& adj,
                         vector<int>& indegree,
                         int n) {

        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> ans;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            ans.push_back(node);

            for (int nei : adj[node]) {
                indegree[nei]--;

                if (indegree[nei] == 0) {
                    q.push(nei);
                }
            }
        }

        if (ans.size() == n)
            return ans;

        return {};
    }

    vector<int> sortItems(int n, int m,
                          vector<int>& group,
                          vector<vector<int>>& beforeItems) {


        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        vector<vector<int>> itemAdj(n);
        vector<vector<int>> groupAdj(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        for (int i = 0; i < n; i++) {

            for (int prev : beforeItems[i]) {

                itemAdj[prev].push_back(i);
                itemIndegree[i]++;

                if (group[prev] != group[i]) {
                    groupAdj[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        vector<int> itemOrder =
            topoSort(itemAdj, itemIndegree, n);

        if (itemOrder.empty() && n > 0)
            return {};

        vector<int> groupOrder =
            topoSort(groupAdj, groupIndegree, m);

        if (groupOrder.empty() && m > 0)
            return {};

        vector<vector<int>> groupItems(m);

        for (int item : itemOrder) {
            groupItems[group[item]].push_back(item);
        }

        vector<int> ans;

        for (int g : groupOrder) {
            for (int item : groupItems[g]) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};
