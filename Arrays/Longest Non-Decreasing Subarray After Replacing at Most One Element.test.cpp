// Hidden judge for "Longest Non-Decreasing Subarray After Replacing at Most One Element.cpp".
// Run one test: TEST=<n> ./run.sh <file>.
#include "Longest Non-Decreasing Subarray After Replacing at Most One Element.cpp"

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        vector<int> nums = {1,2,3,1,2};
        return expectEq(Solution().longestSubarray(nums), 4);
    });

    T.test("Example 2", [] {
        vector<int> nums = {2,2,2,2,2};
        return expectEq(Solution().longestSubarray(nums), 5);
    });

    T.test("single element", [] {
        vector<int> nums = {7};
        return expectEq(Solution().longestSubarray(nums), 1);
    });

    T.test("two decreasing elements", [] {
        vector<int> nums = {9,-2};
        return expectEq(Solution().longestSubarray(nums), 2);
    });

    T.test("strictly decreasing", [] {
        vector<int> nums = {7,6,5,4,3};
        return expectEq(Solution().longestSubarray(nums), 2);
    });

    T.test("already increasing", [] {
        vector<int> nums = {-3,-2,0,4,9};
        return expectEq(Solution().longestSubarray(nums), 5);
    });

    T.test("replace first element", [] {
        vector<int> nums = {9,1,2,3,4};
        return expectEq(Solution().longestSubarray(nums), 5);
    });

    T.test("replace last element", [] {
        vector<int> nums = {1,2,3,4,-9};
        return expectEq(Solution().longestSubarray(nums), 5);
    });

    T.test("interior outlier", [] {
        vector<int> nums = {1,2,9,3,4};
        return expectEq(Solution().longestSubarray(nums), 5);
    });

    T.test("incompatible neighbors", [] {
        vector<int> nums = {1,5,6,2,3,4};
        return expectEq(Solution().longestSubarray(nums), 4);
    });

    T.test("equal boundary values", [] {
        vector<int> nums = {1,3,3,0,3,3,5};
        return expectEq(Solution().longestSubarray(nums), 7);
    });

    T.test("extreme values", [] {
        vector<int> nums = {-1000000000,1000000000,-1000000000,1000000000};
        return expectEq(Solution().longestSubarray(nums), 4);
    });

    T.test("maximum size, increasing", [] {
        vector<int> nums(100000);
        iota(nums.begin(), nums.end(), 0);
        return expectEq(Solution().longestSubarray(nums), 100000);
    });

    T.test("maximum size, decreasing", [] {
        vector<int> nums(100000);
        for (int i = 0; i < 100000; ++i) nums[i] = 100000 - i;
        return expectEq(Solution().longestSubarray(nums), 2);
    });

    return T.summary();
}
