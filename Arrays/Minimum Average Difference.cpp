class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefix(n, 0);
        vector<long long> suffix(n, 0);
        prefix[0] = nums[0];
        suffix[n-1] = nums[n-1];
        int ans = -1;
        for(int i = 1 ; i < n ; i++){
            prefix[i] = prefix[i-1] + nums[i];
        }

        for(int i = n-2 ; i >= 0 ; i--){
            suffix[i] = suffix[i+1] + nums[i];
        }
        int prevmin = INT_MAX;
        for(int i = 0 ; i < n-1 ; i++){
            int curr = abs(prefix[i]/(i+1) - suffix[i+1]/(n-(i+1)));
            if(curr < prevmin){
                prevmin = curr;
                ans = i;
            }
        }
        if(abs(prefix[n-1]/n) < prevmin) return n-1;
        return ans;
    }
};
