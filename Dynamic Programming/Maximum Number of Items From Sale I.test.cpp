// Hidden judge for "Maximum Number of Items From Sale I" (LeetCode doesn't show this part).
// Run one test: use the editor's "Run test #" / Debug buttons, or TEST=<n> ./run.sh <file>.
#include "Maximum Number of Items From Sale I.cpp"

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        vector<vector<int>> items = {{6, 2}, {2, 6}, {3, 4}};
        int budget = 9;
        return expectEq(Solution().maximumSaleItems(items, budget), 4);
    });

    T.test("Example 2", [] {
        vector<vector<int>> items = {{2, 4}, {3, 2}, {4, 1}, {6, 4}, {12, 4}};
        int budget = 8;
        return expectEq(Solution().maximumSaleItems(items, budget), 10);
    });

    T.test("single item with leftover budget", [] {
        vector<vector<int>> items = {{1, 5}};
        int budget = 12;
        return expectEq(Solution().maximumSaleItems(items, budget), 2);
    });

    T.test("no factors divide another", [] {
        vector<vector<int>> items = {{2, 3}, {3, 4}};
        int budget = 10;
        return expectEq(Solution().maximumSaleItems(items, budget), 3);
    });

    T.test("duplicate factors grant distinct free copies", [] {
        vector<vector<int>> items = {{2, 3}, {2, 3}};
        int budget = 3;
        return expectEq(Solution().maximumSaleItems(items, budget), 2);
    });

    T.test("all factors equal and several copies", [] {
        vector<vector<int>> items = {{2, 5}, {2, 2}, {2, 7}};
        int budget = 6;
        return expectEq(Solution().maximumSaleItems(items, budget), 5);
    });

    T.test("chain of divisibility", [] {
        vector<vector<int>> items = {{2, 4}, {4, 3}, {8, 10}};
        int budget = 7;
        return expectEq(Solution().maximumSaleItems(items, budget), 5);
    });

    T.test("cheap activation with unrelated expensive item", [] {
        vector<vector<int>> items = {{6, 10}, {3, 2}, {2, 100}};
        int budget = 10;
        return expectEq(Solution().maximumSaleItems(items, budget), 6);
    });

    T.test("maximum item count timing check", [] {
        vector<vector<int>> items;
        for (int i = 0; i < 1000; ++i) items.push_back({1, 1});
        int budget = 1500;
        return expectEq(Solution().maximumSaleItems(items, budget), 1000500);
    });

    T.test("maximum factor and price timing check", [] {
        vector<vector<int>> items;
        for (int i = 0; i < 1000; ++i) items.push_back({1500, 1500});
        int budget = 1500;
        return expectEq(Solution().maximumSaleItems(items, budget), 1000);
    });

    return T.summary();
}
