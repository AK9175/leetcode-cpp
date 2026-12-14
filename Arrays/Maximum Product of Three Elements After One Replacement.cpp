class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        priority_queue<int> maxheap;
        priority_queue<int, vector<int>, greater <int>> minheap;
        for(int i = 0 ; i < nums.size() ; i++){
            if(nums[i] == 0) continue;
            if(nums[i] < 0) minheap.push(nums[i]);
            if(nums[i] > 0) maxheap.push(nums[i]);
        }

        vector<long long> min, max;
        long long posinf = 100000, neginf = -100000;
        long long ans = 1;

        while(!minheap.empty()){
            min.push_back(minheap.top());
            minheap.pop();
        }

        while(!maxheap.empty()){
            max.push_back(maxheap.top());
            maxheap.pop();
        }

        if(max.size() > 1 && min.size() > 1){
            return std::max({min[0] * min[1] * posinf,
                             min[0] * min[1] * neginf,
                             max[0] * max[1] * posinf,
                             max[0] * max[1] * neginf,
                             min[0] * max[0] * posinf,
                             min[0] * max[0] * neginf});
        }

        if(max.size() > 1 && min.size() == 1){
            return std::max({max[0] * max[1] * posinf,
                             max[0] * max[1] * neginf,
                             min[0] * max[0] * posinf,
                             min[0] * max[0] * neginf});
        }

        if(max.size() > 1){
            return std::max({max[0] * max[1] * posinf,
                             max[0] * max[1] * neginf});
        }

        if(min.size() > 1 && max.size() == 1){
            return std::max({min[0] * min[1] * posinf,
                             min[0] * min[1] * neginf,
                             min[0] * max[0] * posinf,
                             min[0] * max[0] * neginf});
        }

        if(min.size() > 1){
            return std::max({min[0] * min[1] * posinf,
                             min[0] * min[1] * neginf});
        }

        if(min.size() == 1 && max.size() == 1){
            return std::max({min[0] * max[0] * posinf,
                             min[0] * max[0] * neginf});
        }

        return 0;
    }
};
