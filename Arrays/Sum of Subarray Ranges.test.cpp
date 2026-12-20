// Hidden judge for "Sum of Subarray Ranges.cpp".
// Run one test: use the editor's "Run test #" / Debug buttons, or TEST=<n> ./run.sh <file>.
#include "Sum of Subarray Ranges.cpp"

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        vector<int> nums = {1, 2, 3};
        return expectEq(Solution().subArrayRanges(nums), 4LL);
    });

    T.test("Example 2", [] {
        vector<int> nums = {1, 3, 3};
        return expectEq(Solution().subArrayRanges(nums), 4LL);
    });

    T.test("Example 3", [] {
        vector<int> nums = {4, -2, -3, 4, 1};
        return expectEq(Solution().subArrayRanges(nums), 59LL);
    });

    T.test("single element", [] {
        vector<int> nums = {7};
        return expectEq(Solution().subArrayRanges(nums), 0LL);
    });

    T.test("all values equal", [] {
        vector<int> nums = {5, 5, 5, 5};
        return expectEq(Solution().subArrayRanges(nums), 0LL);
    });

    T.test("strictly decreasing", [] {
        vector<int> nums = {3, 2, 1};
        return expectEq(Solution().subArrayRanges(nums), 4LL);
    });

    T.test("mixed signs", [] {
        vector<int> nums = {1, -2, 3};
        return expectEq(Solution().subArrayRanges(nums), 13LL);
    });

    T.test("large positive and negative values", [] {
        vector<int> nums = {-1000000000, 1000000000};
        return expectEq(Solution().subArrayRanges(nums), 2000000000LL);
    });

    T.test("duplicates around an extreme", [] {
        vector<int> nums = {2, 2, -1, 2};
        return expectEq(Solution().subArrayRanges(nums), 15LL);
    });

    T.test("mixed peaks and valleys", [] {
        vector<int> nums = {4, 1, 7, 3, 9, 2};
        return expectEq(Solution().subArrayRanges(nums), 96LL);
    });

    T.test("consecutive duplicate runs", [] {
        vector<int> nums = {1, 3, 3, 2, 2};
        return expectEq(Solution().subArrayRanges(nums), 12LL);
    });

    T.test("maximum size increasing array", [] {
        vector<int> nums(1000);
        iota(nums.begin(), nums.end(), 0);
        return expectEq(Solution().subArrayRanges(nums), 166666500LL);
    });

    return T.summary();
}
