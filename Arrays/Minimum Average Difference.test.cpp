// Hidden judge for "Minimum Average Difference.cpp" (LeetCode doesn't show this part).
// Run one test: use the editor's "Run test #" / Debug buttons, or TEST=<n> ./run.sh <file>.
#include "Minimum Average Difference.cpp"

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        vector<int> nums = {2, 5, 3, 9, 5, 3};
        return expectEq(Solution().minimumAverageDifference(nums), 3);
    });

    T.test("Example 2", [] {
        vector<int> nums = {0};
        return expectEq(Solution().minimumAverageDifference(nums), 0);
    });

    T.test("single maximum value", [] {
        vector<int> nums = {100000};
        return expectEq(Solution().minimumAverageDifference(nums), 0);
    });

    T.test("all zeros", [] {
        vector<int> nums = {0, 0, 0, 0};
        return expectEq(Solution().minimumAverageDifference(nums), 0);
    });

    T.test("all equal positive values", [] {
        vector<int> nums = {7, 7, 7, 7};
        return expectEq(Solution().minimumAverageDifference(nums), 0);
    });

    T.test("two unequal values", [] {
        vector<int> nums = {0, 100000};
        return expectEq(Solution().minimumAverageDifference(nums), 1);
    });

    T.test("two equal values", [] {
        vector<int> nums = {5, 5};
        return expectEq(Solution().minimumAverageDifference(nums), 0);
    });

    T.test("rounding changes the best index", [] {
        vector<int> nums = {1, 2, 3, 4, 5, 6};
        return expectEq(Solution().minimumAverageDifference(nums), 0);
    });

    T.test("descending values", [] {
        vector<int> nums = {6, 5, 4, 3, 2, 1};
        return expectEq(Solution().minimumAverageDifference(nums), 0);
    });

    T.test("multiple nonzero minima", [] {
        vector<int> nums = {2, 3, 4};
        return expectEq(Solution().minimumAverageDifference(nums), 0);
    });

    T.test("one nonzero value at the end", [] {
        vector<int> nums = {0, 0, 0, 1};
        return expectEq(Solution().minimumAverageDifference(nums), 0);
    });

    T.test("alternating extremes", [] {
        vector<int> nums = {0, 100000, 0, 100000, 0, 100000};
        return expectEq(Solution().minimumAverageDifference(nums), 1);
    });

    T.test("max size, all maximum values", [] {
        vector<int> nums(100000, 100000);
        return expectEq(Solution().minimumAverageDifference(nums), 0);
    });

    T.test("max size, increasing values", [] {
        vector<int> nums(100000);
        iota(nums.begin(), nums.end(), 1);
        return expectEq(Solution().minimumAverageDifference(nums), 0);
    });

    return T.summary();
}
