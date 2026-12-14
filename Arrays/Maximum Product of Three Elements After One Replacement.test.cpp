// Hidden judge for "Maximum Product of Three Elements After One Replacement.cpp" (LeetCode doesn't show this part).
// Run one test: use the editor's "Run test #" / Debug buttons, or TEST=<n> ./run.sh <file>.
#include "Maximum Product of Three Elements After One Replacement.cpp"

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        vector<int> nums = {-5, 7, 0};
        return expectEq(Solution().maxProduct(nums), 3500000LL);
    });

    T.test("Example 2", [] {
        vector<int> nums = {-4, -2, -1, -3};
        return expectEq(Solution().maxProduct(nums), 1200000LL);
    });

    T.test("Example 3", [] {
        vector<int> nums = {0, 10, 0};
        return expectEq(Solution().maxProduct(nums), 0LL);
    });

    T.test("all zeros", [] {
        vector<int> nums = {0, 0, 0};
        return expectEq(Solution().maxProduct(nums), 0LL);
    });

    T.test("only one negative nonzero value", [] {
        vector<int> nums = {0, -100000, 0, 0};
        return expectEq(Solution().maxProduct(nums), 0LL);
    });

    T.test("three positive values", [] {
        vector<int> nums = {1, 2, 3};
        return expectEq(Solution().maxProduct(nums), 600000LL);
    });

    T.test("equal positive values", [] {
        vector<int> nums = {7, 7, 7, 7};
        return expectEq(Solution().maxProduct(nums), 4900000LL);
    });

    T.test("equal negative values", [] {
        vector<int> nums = {-7, -7, -7};
        return expectEq(Solution().maxProduct(nums), 4900000LL);
    });

    T.test("mixed signs with small positive values", [] {
        vector<int> nums = {-100, -90, 1, 2, 3};
        return expectEq(Solution().maxProduct(nums), 900000000LL);
    });

    T.test("opposite signs at the extremes", [] {
        vector<int> nums = {-100000, 99999, 0, 1};
        return expectEq(Solution().maxProduct(nums), 999990000000000LL);
    });

    T.test("repeated extreme values", [] {
        vector<int> nums = {100000, -100000, 100000, -100000};
        return expectEq(Solution().maxProduct(nums), 1000000000000000LL);
    });

    T.test("one large value with smaller duplicates", [] {
        vector<int> nums = {100000, 2, 2, 2};
        return expectEq(Solution().maxProduct(nums), 20000000000LL);
    });

    T.test("unsorted values with zeros", [] {
        vector<int> nums = {0, -8, 3, 0, 7, -2, 1};
        return expectEq(Solution().maxProduct(nums), 5600000LL);
    });

    T.test("max length, all upper-bound values", [] {
        vector<int> nums(100000, 100000);
        return expectEq(Solution().maxProduct(nums), 1000000000000000LL);
    });

    T.test("max length, sparse values at opposite ends", [] {
        vector<int> nums(100000, 0);
        nums.front() = -100000;
        nums.back() = 99999;
        return expectEq(Solution().maxProduct(nums), 999990000000000LL);
    });

    return T.summary();
}
