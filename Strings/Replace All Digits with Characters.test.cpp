// Hidden judge for "Replace All Digits with Characters.cpp" (LeetCode doesn't show this part).
// Run one test: use the editor's "Run test #" / Debug buttons, or TEST=<n> ./run.sh <file>.
#include "Replace All Digits with Characters.cpp"

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        string s = "a1c1e1";
        return expectEq(Solution().replaceDigits(s), string("abcdef"));
    });

    T.test("Example 2", [] {
        string s = "a1b2c3d4e";
        return expectEq(Solution().replaceDigits(s), string("abbdcfdhe"));
    });

    T.test("single character", [] {
        string s = "z";
        return expectEq(Solution().replaceDigits(s), string("z"));
    });

    T.test("zero shift at z", [] {
        string s = "z0";
        return expectEq(Solution().replaceDigits(s), string("zz"));
    });

    T.test("largest digit", [] {
        string s = "a9";
        return expectEq(Solution().replaceDigits(s), string("aj"));
    });

    T.test("shift reaches z", [] {
        string s = "q9";
        return expectEq(Solution().replaceDigits(s), string("qz"));
    });

    T.test("odd length with trailing letter", [] {
        string s = "a0z";
        return expectEq(Solution().replaceDigits(s), string("aaz"));
    });

    T.test("different letters and shifts", [] {
        string s = "p1a9y1b0";
        return expectEq(Solution().replaceDigits(s), string("pqajyzbb"));
    });

    T.test("maximum length, repeated largest shifts", [] {
        string s;
        string expected;
        for (int i = 0; i < 50; ++i) {
            s += "q9";
            expected += "qz";
        }
        return expectEq(Solution().replaceDigits(s), expected);
    });

    T.test("largest odd length, all zero shifts", [] {
        string s;
        for (int i = 0; i < 49; ++i) s += "z0";
        s += 'z';
        return expectEq(Solution().replaceDigits(s), string(99, 'z'));
    });

    return T.summary();
}
