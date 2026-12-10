// Hidden judge for "Replace Elements in an Array.cpp" (LeetCode doesn't show this part).
// Run one test: use the editor's "Run test #" / Debug buttons, or TEST=<n> ./run.sh <file>.
#include "Replace Elements in an Array.cpp"

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        vector<int> nums = {1, 2, 4, 6};
        vector<vector<int>> operations = {{1, 3}, {4, 7}, {6, 1}};
        return expectEq(Solution().arrayChange(nums, operations), vector<int>{3, 2, 7, 1});
    });

    T.test("Example 2, replacement chain", [] {
        vector<int> nums = {1, 2};
        vector<vector<int>> operations = {{1, 3}, {2, 1}, {3, 2}};
        return expectEq(Solution().arrayChange(nums, operations), vector<int>{2, 1});
    });

    T.test("single element, repeated replacements", [] {
        vector<int> nums = {5};
        vector<vector<int>> operations = {{5, 8}, {8, 13}, {13, 21}};
        return expectEq(Solution().arrayChange(nums, operations), vector<int>{21});
    });

    T.test("no operation affects the same position twice", [] {
        vector<int> nums = {10, 20, 30};
        vector<vector<int>> operations = {{10, 100}, {30, 300}};
        return expectEq(Solution().arrayChange(nums, operations), vector<int>{100, 20, 300});
    });

    T.test("replacement value can be an old value later", [] {
        vector<int> nums = {4, 9, 15};
        vector<vector<int>> operations = {{4, 2}, {9, 4}, {15, 9}};
        return expectEq(Solution().arrayChange(nums, operations), vector<int>{2, 4, 9});
    });

    T.test("positions stay unchanged while values move", [] {
        vector<int> nums = {7, 3, 11, 1};
        vector<vector<int>> operations = {{11, 12}, {7, 13}, {1, 14}, {3, 15}};
        return expectEq(Solution().arrayChange(nums, operations), vector<int>{13, 15, 12, 14});
    });

    T.test("maximum values", [] {
        vector<int> nums = {1000000, 999999};
        vector<vector<int>> operations = {{1000000, 1}, {999999, 1000000}};
        return expectEq(Solution().arrayChange(nums, operations), vector<int>{1, 1000000});
    });

    T.test("single element, single operation across value bounds", [] {
        vector<int> nums = {1};
        vector<vector<int>> operations = {{1, 1000000}};
        return expectEq(Solution().arrayChange(nums, operations), vector<int>{1000000});
    });

    T.test("only the middle element changes", [] {
        vector<int> nums = {9, 4, 7, 2, 8};
        vector<vector<int>> operations = {{7, 6}};
        return expectEq(Solution().arrayChange(nums, operations), vector<int>{9, 4, 6, 2, 8});
    });

    T.test("repeated operations restore the original value", [] {
        vector<int> nums = {8};
        vector<vector<int>> operations = {{8, 3}, {3, 8}, {8, 3}, {3, 8}};
        return expectEq(Solution().arrayChange(nums, operations), vector<int>{8});
    });

    T.test("removed values reappear at different positions and change again", [] {
        vector<int> nums = {1, 2, 3};
        vector<vector<int>> operations = {{1, 4}, {2, 1}, {1, 5}, {3, 2}, {2, 6}, {4, 3}, {3, 7}};
        return expectEq(Solution().arrayChange(nums, operations), vector<int>{7, 5, 6});
    });

    T.test("interleaved changes rotate the original values", [] {
        vector<int> nums = {10, 20, 30, 40};
        vector<vector<int>> operations = {{20, 1}, {40, 2}, {1, 3}, {10, 20}, {2, 10}, {30, 40}, {3, 30}};
        return expectEq(Solution().arrayChange(nums, operations), vector<int>{20, 30, 40, 10});
    });

    T.test("200 seeded scenarios with frequent value reuse", [] {
        mt19937 rng(2295);
        for (int trial = 0; trial < 200; ++trial) {
            int n = 1 + rng() % 30;
            vector<int> nums(n);
            iota(nums.begin(), nums.end(), 1);
            shuffle(nums.begin(), nums.end(), rng);
            vector<vector<int>> operations;
            vector<int> expected = nums;
            // Construct valid operations by selecting a position and an absent value.
            for (int step = 0; step < 200; ++step) {
                int index = rng() % n;
                int replacement;
                do {
                    replacement = 1 + rng() % (n + 5);
                } while (find(expected.begin(), expected.end(), replacement) != expected.end());
                operations.push_back({expected[index], replacement});
                expected[index] = replacement;
            }
            auto result = expectEq(Solution().arrayChange(nums, operations), expected);
            if (!result.ok) return result;
        }
        return expectEq(true, true);
    });

    T.test("maximum-size array, every position changes", [] {
        vector<int> nums(100000);
        vector<vector<int>> operations(100000, vector<int>(2));
        for (int i = 0; i < 100000; ++i) {
            nums[i] = i + 1;
            operations[i] = {i + 1, i + 100001};
        }
        auto got = Solution().arrayChange(nums, operations);
        vector<int> expected(100000);
        for (int i = 0; i < 100000; ++i) expected[i] = i + 100001;
        return expectEq(got, expected);
    });

    T.test("maximum-size array, 100000 changes to the last position", [] {
        vector<int> nums(100000);
        iota(nums.begin(), nums.end(), 1);
        vector<vector<int>> operations;
        operations.reserve(100000);
        for (int i = 0; i < 100000; ++i) {
            operations.push_back({100000 + i, 100001 + i});
        }
        vector<int> expected = nums;
        expected.back() = 200000;
        return expectEq(Solution().arrayChange(nums, operations), expected);
    });

    return T.summary();
}
