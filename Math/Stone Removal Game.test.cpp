// Hidden judge for "Stone Removal Game.cpp" (LeetCode doesn't show this part).
// Run one test: use the editor's "Run test #" / Debug buttons, or TEST=<n> ./run.sh <file>.
#include "Stone Removal Game.cpp"

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        int n = 12;
        return expectEq(Solution().canAliceWin(n), true);
    });

    T.test("Example 2", [] {
        int n = 1;
        return expectEq(Solution().canAliceWin(n), false);
    });

    T.test("just below Alice's first move", [] {
        int n = 9;
        return expectEq(Solution().canAliceWin(n), false);
    });

    T.test("Alice removes exactly ten stones", [] {
        int n = 10;
        return expectEq(Solution().canAliceWin(n), true);
    });

    T.test("Bob removes nine and Alice cannot continue", [] {
        int n = 19;
        return expectEq(Solution().canAliceWin(n), false);
    });

    T.test("Alice wins after the first two successful turns", [] {
        int n = 18;
        return expectEq(Solution().canAliceWin(n), true);
    });

    T.test("Alice completes the third turn exactly", [] {
        int n = 27;
        return expectEq(Solution().canAliceWin(n), true);
    });

    T.test("one stone beyond the third-turn total", [] {
        int n = 28;
        return expectEq(Solution().canAliceWin(n), true);
    });

    T.test("six complete turns, Bob wins", [] {
        int n = 45;
        return expectEq(Solution().canAliceWin(n), false);
    });

    T.test("not enough stones for the seventh turn", [] {
        int n = 46;
        return expectEq(Solution().canAliceWin(n), false);
    });

    T.test("maximum constraint value", [] {
        int n = 50;
        return expectEq(Solution().canAliceWin(n), true);
    });

    return T.summary();
}
