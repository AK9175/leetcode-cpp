// Hidden judge for "Count Square Submatrices with All Ones.cpp" (LeetCode doesn't show this part).
// Run one test: use the editor's "Run test #" / Debug buttons, or TEST=<n> ./run.sh <file>.
#include "Count Square Submatrices with All Ones.cpp"

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        vector<vector<int>> matrix = {{0,1,1,1}, {1,1,1,1}, {0,1,1,1}};
        return expectEq(Solution().countSquares(matrix), 15);
    });

    T.test("Example 2", [] {
        vector<vector<int>> matrix = {{1,0,1}, {1,1,0}, {1,1,0}};
        return expectEq(Solution().countSquares(matrix), 7);
    });

    T.test("single zero", [] {
        vector<vector<int>> matrix = {{0}};
        return expectEq(Solution().countSquares(matrix), 0);
    });

    T.test("single one", [] {
        vector<vector<int>> matrix = {{1}};
        return expectEq(Solution().countSquares(matrix), 1);
    });

    T.test("single row", [] {
        vector<vector<int>> matrix = {{1,0,1,1,0,1}};
        return expectEq(Solution().countSquares(matrix), 4);
    });

    T.test("single column", [] {
        vector<vector<int>> matrix = {{1}, {1}, {0}, {1}};
        return expectEq(Solution().countSquares(matrix), 3);
    });

    T.test("all zeros", [] {
        vector<vector<int>> matrix = {{0,0,0,0}, {0,0,0,0}, {0,0,0,0}};
        return expectEq(Solution().countSquares(matrix), 0);
    });

    T.test("full two by two", [] {
        vector<vector<int>> matrix = {{1,1}, {1,1}};
        return expectEq(Solution().countSquares(matrix), 5);
    });

    T.test("full three by three", [] {
        vector<vector<int>> matrix = {{1,1,1}, {1,1,1}, {1,1,1}};
        return expectEq(Solution().countSquares(matrix), 14);
    });

    T.test("missing corner", [] {
        vector<vector<int>> matrix = {{0,1}, {1,1}};
        return expectEq(Solution().countSquares(matrix), 3);
    });

    T.test("hole in the center", [] {
        vector<vector<int>> matrix = {{1,1,1}, {1,0,1}, {1,1,1}};
        return expectEq(Solution().countSquares(matrix), 8);
    });

    T.test("wide rectangle", [] {
        vector<vector<int>> matrix = {{1,1,1,1,1}, {1,1,1,1,1}};
        return expectEq(Solution().countSquares(matrix), 14);
    });

    T.test("maximum dimensions, all ones", [] {
        vector<vector<int>> matrix(300, vector<int>(300, 1));
        return expectEq(Solution().countSquares(matrix), 9045050);
    });

    T.test("maximum dimensions, checkerboard", [] {
        vector<vector<int>> matrix(300, vector<int>(300));
        for (int r = 0; r < 300; ++r)
            for (int c = 0; c < 300; ++c)
                matrix[r][c] = (r + c) % 2;
        return expectEq(Solution().countSquares(matrix), 45000);
    });

    return T.summary();
}
