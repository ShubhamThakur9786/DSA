class Solution {
public:
    vector<int> parent;
    vector<int> rank;

    int find(int x) {
        if(x == parent[x]) {
            return x;
        }
        return parent[x] = find(parent[x]);
    }
    void Union(int x, int y) {
        int x_p = find(x);
        int y_p = find(y);

        if(x_p == y_p) {
            return;
        }
        if(rank[x_p] < rank[y_p]) {
            parent[x_p] = y_p;
        }
        else if(rank[x_p] > rank[y_p]) {
            parent[y_p] = x_p;
        }
        else {
            parent[x_p] = y_p;
            rank[y_p]++;
        }
    }
    long long countPairs(int n, vector<vector<int>>& edges) {
        parent.resize(n);
        rank.resize(n, 0);
        for(int i=0; i<n; i++) {
            parent[i] = i;
        }

        //DSU;
        for(auto &ed : edges) {
            int u = ed[0];
            int v = ed[1];

            Union(u, v);
        }

        //unordered_map;
        unordered_map<int, int> mp;
        for(int i=0; i<n; i++) {
            int parent = find(i);
            mp[parent]++;
        }

        //traverse and make the result in mp;
        long long result = 0;
        int remaining = n;
        for(auto &it : mp) {
            int parent = it.first;
            int size = it.second;

            result += 1ll * size * (remaining - size);
            remaining -= size;
        }
        return result;
    }
};