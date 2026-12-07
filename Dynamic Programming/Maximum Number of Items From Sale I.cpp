// 3946. Maximum Number of Items From Sale I  [Medium]

class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int> freeReward(n, 0);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (i != j && items[j][0] % items[i][0] == 0) {
                    freeReward[i]++;
                }
            }
        }
        vector<vector<int>> dp(n + 1, vector<int>(budget + 1, 0));
        vector<vector<int>> used(n + 1,vector<int>(budget + 1, INT_MIN));

        for (int i = 1; i <= n; i++) {
            int price = items[i - 1][1];
            int bonus = freeReward[i - 1];
            for (int b = 0; b <= budget; b++) {
                dp[i][b] = dp[i - 1][b];
                if (b >= price) {
                    int firstCopy = dp[i - 1][b - price] + 1 + bonus;
                    int extraCopy = used[i][b - price] + 1;
                    used[i][b] = max(firstCopy, extraCopy);
                    dp[i][b] = max(dp[i][b], used[i][b]);
                }
            }
        }

        return dp[n][budget];
    }
};
