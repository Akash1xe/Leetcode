class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        vector<int> indegree(n, 0);
        vector<int> adj[n];

        for (auto &edge : edges) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            indegree[v]++;
        }

        int total = 1 << n;

        vector<long long> dp(total, LLONG_MIN);

        dp[0] = 0;

        for (int mask = 0; mask < total; mask++) {

            if (dp[mask] == LLONG_MIN)
                continue;

            int pos = __builtin_popcount((unsigned)mask) + 1;

            for (int i = 0; i < n; i++) {

                if (mask & (1 << i))
                    continue;

                bool canTake = true;

                for (auto &edge : edges) {
                    if (edge[1] == i && !(mask & (1 << edge[0]))) {
                        canTake = false;
                        break;
                    }
                }

                if (canTake) {

                    int newMask = mask | (1 << i);

                    long long profit = dp[mask] + 1LL * score[i] * pos;

                    dp[newMask] = max(dp[newMask], profit);
                }
            }
        }

        return dp[total - 1];
    }
};