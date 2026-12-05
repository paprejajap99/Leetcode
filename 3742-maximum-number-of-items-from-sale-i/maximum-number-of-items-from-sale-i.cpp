class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        int minPrice = INT_MAX;
        vector<int> gain(n, 0);

        for (int i = 0; i < n; i++) {
            int f_i = items[i][0];
            int p_i = items[i][1];
            minPrice = min(minPrice, p_i);

            for (int j = 0; j < n; j++) {
                if (items[j][0] % f_i == 0) {
                    gain[i]++;
                }
            }
        }
        
        vector<int> dp(budget + 1, 0);
        for (int i = 0; i < n; i++) {
            int cost = items[i][1];
            int val = gain[i];
            for (int s = budget; s >= cost; s--) {
                dp[s] = max(dp[s], dp[s - cost] + val);
            }
        }

        int ans = 0;
        for (int s = 0; s <= budget; s++) {
            int extra = (budget - s) / minPrice;
            ans = max(ans, dp[s] + extra);
        }

        return ans;
    }
};