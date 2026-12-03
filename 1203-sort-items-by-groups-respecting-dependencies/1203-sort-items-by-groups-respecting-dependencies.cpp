
class Solution {
public:
    vector<int> topoSort(vector<vector<int>>& adj,
                          vector<int> indegree,
                          vector<int> nodes) {
        
        queue<int> q;

        for (int node : nodes) {
            if (indegree[node] == 0) {
                q.push(node);
            }
        }

        vector<int> order;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            order.push_back(node);

            for (int next : adj[node]) {
                indegree[next]--;

                if (indegree[next] == 0) {
                    q.push(next);
                }
            }
        }

        if (order.size() != nodes.size()) {
            return {};
        }

        return order;
    }

    vector<int> sortItems(int n, int m,
                          vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        
        int totalGroups = m;

        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = totalGroups++;
            }
        }

        
        vector<vector<int>> groupAdj(totalGroups);
        vector<int> groupIndegree(totalGroups, 0);

        
        vector<vector<int>> itemAdj(n);
        vector<int> itemIndegree(n, 0);

        
        vector<vector<int>> groupItems(totalGroups);

        for (int i = 0; i < n; i++) {
            groupItems[group[i]].push_back(i);
        }

        
        for (int i = 0; i < n; i++) {

            for (int prev : beforeItems[i]) {

                

                if (group[prev] == group[i]) {

                    
                    itemAdj[prev].push_back(i);
                    itemIndegree[i]++;

                } else {

                    groupAdj[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        vector<int> allGroups(totalGroups);

        for (int i = 0; i < totalGroups; i++) {
            allGroups[i] = i;
        }

        vector<int> groupOrder =
            topoSort(groupAdj, groupIndegree, allGroups);

        if (groupOrder.empty() && totalGroups > 0) {
            return {};
        }

        vector<int> ans;

        for (int grp : groupOrder) {

            vector<int> items = groupItems[grp];

            vector<int> itemOrder =
                topoSort(itemAdj, itemIndegree, items);

            if (itemOrder.size() != items.size()) {
                return {};
            }

            for (int item : itemOrder) {
                ans.push_back(item);
            }
        }

        return ans;
    }
};
