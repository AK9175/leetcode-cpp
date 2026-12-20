class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long maxiSum = 0, miniSum = 0;
        long long suminstack = 0;
        stack<pair<int, int>> st;
        for(int i = n-1; i >= 0 ; i--){
            int cnt = 1;
            while(!st.empty()){
                auto data = st.top();
                int val = data.first;
                int count = data.second;
                if(nums[i] >= val){
                    cnt += count;
                    suminstack -= (long long)count*val;
                    st.pop();
                }
                else break;
            }
            maxiSum += (long long)nums[i] * cnt;
            maxiSum += suminstack;
            suminstack += (long long)nums[i] * cnt;
            st.push({nums[i], cnt});
        }

        while(!st.empty()) st.pop();
        suminstack = 0;

        for(int i = n-1; i >= 0 ; i--){
            int cnt = 1;
            while(!st.empty()){
                auto data = st.top();
                int val = data.first;
                int count = data.second;
                if(nums[i] < val){
                    cnt += count;
                    suminstack -= (long long)count*val;
                    st.pop();
                }
                else break;
            }
            miniSum += (long long)nums[i] * cnt;
            miniSum += suminstack;
            suminstack += (long long)nums[i] * cnt;
            st.push({nums[i], cnt});
        }

        return maxiSum - miniSum;
    }
};

// 4, 1, 7, 3, 9, 2,

//here we have to determine how many subarrays have largest value in ith index while iterating
//Sum of all maximum in all subarray 
// Starting at index 0: 4, 4, 7, 7, 9, 9  → 40
// Starting at index 1: 1, 7, 7, 9, 9     → 33
// Starting at index 2: 7, 7, 9, 9        → 32
// Starting at index 3: 3, 9, 9           → 21
// Starting at index 4: 9, 9              → 18
// Starting at index 5: 2                 → 2

//Sum of all minimums in all subarrayas
// Starting at index 0: 4, 1, 1, 1, 1, 1  → 9
// Starting at index 1: 1, 1, 1, 1, 1     → 5
// Starting at index 2: 7, 3, 3, 2        → 15
// Starting at index 3: 3, 3, 2           → 8
// Starting at index 4: 9, 2              → 11
// Starting at index 5: 2                 → 2



// Use monotonic stack from reverse order