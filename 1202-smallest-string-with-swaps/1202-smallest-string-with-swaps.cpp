class Solution {
public:
    void dfs(int u, const string& s, const vector<vector<int>>& adj, vector<bool>& visited, vector<int>& indices, string& chars) {
        visited[u] = true;
        indices.push_back(u);
        chars.push_back(s[u]);

        for (int v : adj[u]){
            if(!visited[v]){
                dfs(v, s, adj, visited, indices, chars);
            }
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<vector<int>> adj(n);

        for(const auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }

        vector<bool> visited(n, false);
        vector<int> indices;
        string chars;

        for(int i = 0; i < n; i++){
            if(!visited[i]) {
                indices.clear();
                chars.clear();

                dfs(i, s, adj, visited, indices, chars);

                sort(indices.begin(), indices.end());
                sort(chars.begin(), chars.end());

                for (int k = 0; k < indices.size(); k++){
                    s[indices[k]] = chars[k];
                }
            }
        }

        return s;
    }
};