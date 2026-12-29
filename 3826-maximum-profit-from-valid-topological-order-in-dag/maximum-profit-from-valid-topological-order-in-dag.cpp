
class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges,
                        vector<int>& score) {

        int N = 1 << n;

        // need[i] = bitmask of all prerequisites of node i
        vector<int> need(n, 0);

        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];

            need[v] |= (1 << u);
        }

        // dp[mask] = maximum profit after processing
        // all nodes present in mask
        vector<long long> dp(N, LLONG_MIN);

        dp[0] = 0;

        for (int mask = 0; mask < N; mask++) {

            if (dp[mask] == LLONG_MIN)
                continue;

            // Current position (1-based)
            int pos = __builtin_popcount((unsigned)mask) + 1;

            for (int i = 0; i < n; i++) {

                // Already processed
                if (mask & (1 << i))
                    continue;

                // All prerequisites must be processed
                if ((need[i] & mask) != need[i])
                    continue;

                int newMask = mask | (1 << i);

                dp[newMask] = max(
                    dp[newMask],
                    dp[mask] + 1LL * score[i] * pos
                );
            }
        }

        return dp[N - 1];
    }
};
