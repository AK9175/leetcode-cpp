// Hidden judge for "Subsequence After One Replacement.cpp" (LeetCode doesn't show this part).
// Run one test: use the editor's "Run test #" / Debug buttons, or TEST=<n> ./run.sh <file>.
#include "Subsequence After One Replacement.cpp"

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        string s = "cat";
        string t = "chat";
        return expectEq(Solution().canMakeSubsequence(s, t), true);
    });

    T.test("Example 2", [] {
        string s = "plane";
        string t = "apple";
        return expectEq(Solution().canMakeSubsequence(s, t), false);
    });

    T.test("single character, equal", [] {
        string s = "a";
        string t = "a";
        return expectEq(Solution().canMakeSubsequence(s, t), true);
    });

    T.test("single character, different", [] {
        string s = "a";
        string t = "z";
        return expectEq(Solution().canMakeSubsequence(s, t), true);
    });

    T.test("s longer than t", [] {
        string s = "aa";
        string t = "a";
        return expectEq(Solution().canMakeSubsequence(s, t), false);
    });

    T.test("already a subsequence with gaps", [] {
        string s = "abc";
        string t = "axbycz";
        return expectEq(Solution().canMakeSubsequence(s, t), true);
    });

    T.test("replacement at the beginning", [] {
        string s = "xbc";
        string t = "abc";
        return expectEq(Solution().canMakeSubsequence(s, t), true);
    });

    T.test("replacement at the end", [] {
        string s = "abx";
        string t = "abc";
        return expectEq(Solution().canMakeSubsequence(s, t), true);
    });

    T.test("two replacements required", [] {
        string s = "ab";
        string t = "cd";
        return expectEq(Solution().canMakeSubsequence(s, t), false);
    });

    T.test("no room for the middle character", [] {
        string s = "axb";
        string t = "abz";
        return expectEq(Solution().canMakeSubsequence(s, t), false);
    });

    T.test("repeated characters with extra letters", [] {
        string s = "jj";
        string t = "pnnj";
        return expectEq(Solution().canMakeSubsequence(s, t), true);
    });

    T.test("middle replacement followed by gaps", [] {
        string s = "axbc";
        string t = "arzzbwwc";
        return expectEq(Solution().canMakeSubsequence(s, t), true);
    });

    T.test("repeated letters in different orders", [] {
        string s = "abba";
        string t = "baaba";
        return expectEq(Solution().canMakeSubsequence(s, t), true);
    });

    T.test("max lengths, one different character", [] {
        string s(100000, 'a');
        string t(100000, 'a');
        s[50000] = 'z';
        return expectEq(Solution().canMakeSubsequence(s, t), true);
    });

    T.test("max t length, neither required letter present", [] {
        string s = "ac";
        string t(100000, 'b');
        return expectEq(Solution().canMakeSubsequence(s, t), false);
    });

    return T.summary();
}
