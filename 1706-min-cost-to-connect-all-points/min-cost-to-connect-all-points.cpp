class Solution {
public:
    typedef pair<int, int> P;
    int primsAlgo(vector<vector<P>> &adj, int V) {
        priority_queue<P, vector<P>, greater<P>> pq; //wt, node
        pq.push({0, 0});
        vector<bool> inMST(V);
        int sum = 0;

        while(!pq.empty()) {
            auto val = pq.top();
            pq.pop();
            int wt = val.first;
            int node = val.second;

            if(inMST[node] == true) {
                continue;
            }
            inMST[node] = true;
            sum += wt;

            for(auto &it : adj[node]) {
                int nghb = it.first;
                int nghb_wt = it.second;

                if(inMST[nghb] == false) {
                    pq.push({nghb_wt, nghb});
                }
            }
        }
        return sum;
    }
    int minCostConnectPoints(vector<vector<int>>& points) {
        int V = points.size();

        vector<vector<P>> adj(V);
        for(int i=0; i<V; i++) {
            for(int j=i+1; j<V; j++) {
                int x1 = points[i][0];
                int y1 = points[i][1];

                int x2 = points[j][0];
                int y2 = points[j][1];

                int diff = abs(x1-x2)+abs(y1-y2);

                adj[i].push_back({j, diff});
                adj[j].push_back({i, diff});
            }
        }
        return primsAlgo(adj, V);
    }
};