class Solution {
public:

    long long solve(int start, int &n, vector<long long> &prefixSum, vector<long long> &prefixCost, vector<long long> &dp, int &k){
        if(start == n) return 0;
        
        long long ans = LLONG_MAX;

        if(dp[start] != -1) return dp[start];

        for(int end = start ; end < n ; end++){
            long long numsum = prefixSum[end+1];
            long long costsum = prefixCost[end+1] - prefixCost[start];
            long long branchCost = (numsum * costsum + k * (prefixCost[n] - prefixCost[start])) 
                            + solve(end+1, n, prefixSum, prefixCost, dp, k);

            ans = min(ans, branchCost);
        }

        dp[start] = ans;
        return ans;
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> prefixSum(n+1, 0);
        vector<long long> prefixCost(n+1, 0);
        vector<long long> dp(n+1, -1); //Minimum cost to split a array starting at index i (we bick minimum from all the variatiosn of split)
        for(int i = 0 ; i < n ; i++){
            prefixSum[i+1] = prefixSum[i] + nums[i];
            prefixCost[i+1] = prefixCost[i] + cost[i];
        }

        return solve(0, n, prefixSum, prefixCost, dp, k);
    }
};
