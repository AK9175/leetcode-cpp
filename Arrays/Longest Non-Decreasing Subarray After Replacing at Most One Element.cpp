// 3738. Longest Non-Decreasing Subarray After Replacing at Most One Element  [Medium]

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int replaceCurrent = 1;
        int keepNoReplacement = 1;
        int keepOneReplacement = 0;
        int ans = 1;
        for(int i = 1 ; i < nums.size() ; i++){
            int nextreplaceCurrent = keepNoReplacement + 1;

            int nextKeepNoReplacement = 1;
            if(nums[i-1] <= nums[i]){
                nextKeepNoReplacement = keepNoReplacement + 1;
            }

            int nextKeepOneReplacement = 2;
            if(nums[i-1] <= nums[i] && keepOneReplacement > 0){
                nextKeepOneReplacement = max(nextKeepOneReplacement, keepOneReplacement + 1);
            }

            if(i >= 2 && nums[i-2] <= nums[i]){
                nextKeepOneReplacement = max(nextKeepOneReplacement, replaceCurrent + 1);
            }

            replaceCurrent = nextreplaceCurrent;
            keepNoReplacement = nextKeepNoReplacement;
            keepOneReplacement = nextKeepOneReplacement;

            ans = max({ans, replaceCurrent, keepNoReplacement, keepOneReplacement});
        }

        return ans;
    }
};
