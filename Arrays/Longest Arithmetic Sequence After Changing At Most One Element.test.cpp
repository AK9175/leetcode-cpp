// Hidden judge for "Longest Arithmetic Sequence After Changing At Most One Element.cpp".
// Run one test: use TEST=<n> ./run.sh <file>.
#include "Longest Arithmetic Sequence After Changing At Most One Element.cpp"

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        vector<int> nums = {9, 7, 5, 10, 1};
        return expectEq(Solution().longestArithmetic(nums), 5);
    });

    T.test("Example 2", [] {
        vector<int> nums = {1, 2, 6, 7};
        return expectEq(Solution().longestArithmetic(nums), 3);
    });

    T.test("all equal values", [] {
        vector<int> nums = {4, 4, 4, 4, 4, 4};
        return expectEq(Solution().longestArithmetic(nums), 6);
    });

    T.test("already arithmetic", [] {
        vector<int> nums = {20, 16, 12, 8, 4};
        return expectEq(Solution().longestArithmetic(nums), 5);
    });

    T.test("replace interior outlier", [] {
        vector<int> nums = {1, 3, 9, 7, 10};
        return expectEq(Solution().longestArithmetic(nums), 4);
    });

    T.test("replace first element", [] {
        vector<int> nums = {50, 4, 7, 10, 13};
        return expectEq(Solution().longestArithmetic(nums), 5);
    });

    T.test("replace last element", [] {
        vector<int> nums = {2, 5, 8, 11, 100};
        return expectEq(Solution().longestArithmetic(nums), 5);
    });

    T.test("odd neighbor gap cannot bridge both sides", [] {
        vector<int> nums = {1, 3, 8, 10};
        return expectEq(Solution().longestArithmetic(nums), 3);
    });

    T.test("two long runs join through one value", [] {
        vector<int> nums = {2, 5, 8, 20, 14, 17, 20};
        return expectEq(Solution().longestArithmetic(nums), 7);
    });

    T.test("maximum size, already arithmetic", [] {
        vector<int> nums(100000);
        iota(nums.begin(), nums.end(), 1);
        return expectEq(Solution().longestArithmetic(nums), 100000);
    });

    T.test("maximum size, one corrupted value", [] {
        vector<int> nums(100000);
        iota(nums.begin(), nums.end(), 1);
        nums[54321] = 100000;
        return expectEq(Solution().longestArithmetic(nums), 100000);
    });

    return T.summary();
}
