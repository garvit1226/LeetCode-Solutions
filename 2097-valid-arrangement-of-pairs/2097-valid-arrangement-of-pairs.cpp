
class Solution {
public:
    unordered_map<int, vector<int>> adj;
    unordered_map<int, int> degree;
    vector<vector<int>> ans;

    void dfs(int node) {
        while (!adj[node].empty()) {
            int v = adj[node].back();
            adj[node].pop_back();

            dfs(v);

            ans.push_back({node, v});
        }
    }

    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        for (auto &p : pairs) {
            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);

            degree[u]++;
            degree[v]--;
        }

       
        int start = pairs[0][0];

        for (auto &it : degree) {
            if (it.second == 1) {
                start = it.first;
                break;
            }
        }

       
        dfs(start);

        
        reverse(ans.begin(), ans.end());

        return ans;
    }
};
