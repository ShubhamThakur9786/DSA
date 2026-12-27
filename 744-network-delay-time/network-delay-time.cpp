class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {

        vector<vector<pair<int, int>>> adj(n+1);
        for(auto &it : times) {
            int u = it[0];
            int v = it[1];
            int w = it[2];

            adj[u].push_back({v, w});
        }
        vector<int> result(n+1, INT_MAX);
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

        pq.push({0, k});
        result[k] = 0;

        while(!pq.empty()) {
            int d = pq.top().first;
            int node = pq.top().second;
            pq.pop();

            for(auto &it : adj[node]) {
                int adjnode = it.first;
                int dist = it.second;

                if(d + dist < result[adjnode]) {
                    result[adjnode] = d+dist;
                    pq.push({result[adjnode], adjnode});
                }
            }
        }

        int maxi = INT_MIN;
        for(int i = 1; i <= n; i++) {

            if(result[i] == INT_MAX) {
                return -1;
            }

            maxi = max(maxi, result[i]);
        }
        return maxi;
    }
};