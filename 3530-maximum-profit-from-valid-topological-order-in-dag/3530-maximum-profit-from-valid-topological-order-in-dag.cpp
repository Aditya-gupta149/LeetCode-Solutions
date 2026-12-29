
class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        
        int total = 1 << n;

        vector<int> pre(n, 0);

        // Store prerequisites
        for(int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];

            pre[v] |= (1 << u);
        }

        vector<long long> dp(total, -1);

        dp[0] = 0;

        for(int mask = 0; mask < total; mask++) {

            if(dp[mask] == -1)
                continue;

            int pos = __builtin_popcount(mask) + 1;

            for(int i = 0; i < n; i++) {

                // Already selected
                if(mask & (1 << i))
                    continue;

                // Check prerequisites
                if((mask & pre[i]) == pre[i]) {

                    int newMask = mask | (1 << i);

                    long long profit = dp[mask] + 
                                       (long long)score[i] * pos;

                    dp[newMask] = max(dp[newMask], profit);
                }
            }
        }

        return dp[total - 1];
    }
};