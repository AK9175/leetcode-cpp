// Hidden judge for "Minimum Cost to Divide Array Into Subarrays.cpp".
// Run one test: use TEST=<n> ./run.sh <file>.
#include "Minimum Cost to Divide Array Into Subarrays.cpp"

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        vector<int> nums = {3, 1, 4};
        vector<int> cost = {4, 6, 6};
        int k = 1;
        return expectEq(Solution().minimumCost(nums, cost, k), 110LL);
    });

    T.test("Example 2", [] {
        vector<int> nums = {4, 8, 5, 1, 14, 2, 2, 12, 1};
        vector<int> cost = {7, 2, 8, 4, 2, 2, 1, 1, 2};
        int k = 7;
        return expectEq(Solution().minimumCost(nums, cost, k), 985LL);
    });

    T.test("single element", [] {
        vector<int> nums = {5};
        vector<int> cost = {7};
        int k = 3;
        return expectEq(Solution().minimumCost(nums, cost, k), 56LL);
    });

    T.test("two elements split is cheaper", [] {
        vector<int> nums = {1, 2};
        vector<int> cost = {10, 1};
        int k = 5;
        return expectEq(Solution().minimumCost(nums, cost, k), 73LL);
    });

    T.test("equal values and costs", [] {
        vector<int> nums = {1, 1, 1, 1};
        vector<int> cost = {1, 1, 1, 1};
        int k = 1;
        return expectEq(Solution().minimumCost(nums, cost, k), 18LL);
    });

    T.test("one large middle cost", [] {
        vector<int> nums = {10, 1, 10};
        vector<int> cost = {1, 10, 1};
        int k = 2;
        return expectEq(Solution().minimumCost(nums, cost, k), 168LL);
    });

    T.test("best partition avoids expensive suffix grouping", [] {
        vector<int> nums = {5, 5, 5, 5};
        vector<int> cost = {2, 1, 10, 1};
        int k = 3;
        return expectEq(Solution().minimumCost(nums, cost, k), 260LL);
    });

    T.test("large values require long long", [] {
        vector<int> nums = {1000, 1000, 1000};
        vector<int> cost = {1000, 1000, 1000};
        int k = 1000;
        return expectEq(Solution().minimumCost(nums, cost, k), 11000000LL);
    });

    T.test("maximum size timing check", [] {
        vector<int> nums(1000, 1000);
        vector<int> cost(1000, 1000);
        int k = 1000;
        Solution().minimumCost(nums, cost, k);
        return noCheck();
    });

    return T.summary();
}
