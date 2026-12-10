class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> map;
        for(int i = 0 ; i < nums.size() ; i++){
            map[nums[i]] = i;
        }

        for(int i = 0 ; i < operations.size() ; i++){
            int ind = map[operations[i][0]];
            nums[ind] = operations[i][1];
            map[operations[i][1]] = ind;
        }
        return nums;
    }
};
