// Hidden judge for "Count Fertile Pyramids in a Land.cpp" (LeetCode doesn't show this part).
// Run one test: use the editor's "Run test #" / Debug buttons, or TEST=<n> ./run.sh <file>.
#include "Count Fertile Pyramids in a Land.cpp"

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        vector<vector<int>> grid = {{0,1,1,0}, {1,1,1,1}};
        return expectEq(Solution().countPyramids(grid), 2);
    });

    T.test("Example 2", [] {
        vector<vector<int>> grid = {{1,1,1}, {1,1,1}};
        return expectEq(Solution().countPyramids(grid), 2);
    });

    T.test("Example 3", [] {
        vector<vector<int>> grid = {{1,1,1,1,0}, {1,1,1,1,1}, {1,1,1,1,1}, {0,1,0,0,1}};
        return expectEq(Solution().countPyramids(grid), 13);
    });

    T.test("single barren cell", [] {
        vector<vector<int>> grid = {{0}};
        return expectEq(Solution().countPyramids(grid), 0);
    });

    T.test("single fertile cell", [] {
        vector<vector<int>> grid = {{1}};
        return expectEq(Solution().countPyramids(grid), 0);
    });

    T.test("single fertile row", [] {
        vector<vector<int>> grid = {{1,1,1,1,1}};
        return expectEq(Solution().countPyramids(grid), 0);
    });

    T.test("single fertile column", [] {
        vector<vector<int>> grid = {{1}, {1}, {1}, {1}};
        return expectEq(Solution().countPyramids(grid), 0);
    });

    T.test("two fertile columns", [] {
        vector<vector<int>> grid = {{1,1}, {1,1}, {1,1}, {1,1}};
        return expectEq(Solution().countPyramids(grid), 0);
    });

    T.test("all barren", [] {
        vector<vector<int>> grid = {{0,0,0,0,0}, {0,0,0,0,0}, {0,0,0,0,0}, {0,0,0,0,0}};
        return expectEq(Solution().countPyramids(grid), 0);
    });

    T.test("missing center inside a shape", [] {
        vector<vector<int>> grid = {{0,0,1,0,0}, {0,1,0,1,0}, {1,1,1,1,1}};
        return expectEq(Solution().countPyramids(grid), 2);
    });

    T.test("inverse pyramid only", [] {
        vector<vector<int>> grid = {{1,1,1}, {0,1,0}};
        return expectEq(Solution().countPyramids(grid), 1);
    });

    T.test("height four with nested plots", [] {
        vector<vector<int>> grid = {{0,0,0,1,0,0,0}, {0,0,1,1,1,0,0}, {0,1,1,1,1,1,0}, {1,1,1,1,1,1,1}};
        return expectEq(Solution().countPyramids(grid), 18);
    });

    T.test("dense grid with overlapping plots", [] {
        vector<vector<int>> grid = {{1,1,1,1,1}, {1,1,1,1,1}, {1,1,1,1,1}};
        return expectEq(Solution().countPyramids(grid), 14);
    });

    T.test("100000 cells, fully fertile wide grid", [] {
        vector<vector<int>> grid(100, vector<int>(1000, 1));
        return expectEq(Solution().countPyramids(grid), 9233400);
    });

    T.test("100000 cells, tall checkerboard grid", [] {
        vector<vector<int>> grid(1000, vector<int>(100));
        for (int r = 0; r < 1000; ++r)
            for (int c = 0; c < 100; ++c)
                grid[r][c] = (r + c) % 2;
        return expectEq(Solution().countPyramids(grid), 0);
    });

    return T.summary();
}
