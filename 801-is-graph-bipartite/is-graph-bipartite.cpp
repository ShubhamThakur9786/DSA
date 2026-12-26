class Solution {
public:
    bool bfs(vector<vector<int>>& graph, int node,
             vector<bool>& vis, vector<int>& color) {

        queue<int> q;
        q.push(node);

        vis[node] = true;
        color[node] = 0;

        while(!q.empty()) {
            int top = q.front();
            q.pop();

            for(auto &it : graph[top]) {

                if(!vis[it]) {
                    q.push(it);

                    vis[it] = true;
                    color[it] = 1 - color[top];
                }
                else {
                    if(color[it] == color[top]) {
                        return false;
                    }
                }
            }
        }

        return true;
    }

    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();

        vector<bool> vis(n, false);
        vector<int> color(n, -1);

        for(int i = 0; i < n; i++) {
            if(!vis[i]) {
                if(!bfs(graph, i, vis, color)) {
                    return false;
                }
            }
        }

        return true;
    }
};