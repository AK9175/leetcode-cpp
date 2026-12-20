// Hidden judge for "Remove Duplicate Letters.cpp" (LeetCode doesn't show this part).
// Run one test: use the editor's "Run test #" / Debug buttons, or TEST=<n> ./run.sh <file>.
#include "Remove Duplicate Letters.cpp"

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        string s = "bcabc";
        return expectEq(Solution().removeDuplicateLetters(s), string("abc"));
    });

    T.test("Example 2", [] {
        string s = "cbacdcbc";
        return expectEq(Solution().removeDuplicateLetters(s), string("acdb"));
    });

    T.test("single character", [] {
        string s = "a";
        return expectEq(Solution().removeDuplicateLetters(s), string("a"));
    });

    T.test("one repeated character", [] {
        string s = "zzzzz";
        return expectEq(Solution().removeDuplicateLetters(s), string("z"));
    });

    T.test("all letters in ascending order", [] {
        string s = "abcdefghijklmnopqrstuvwxyz";
        return expectEq(Solution().removeDuplicateLetters(s), string("abcdefghijklmnopqrstuvwxyz"));
    });

    T.test("all letters in descending order", [] {
        string s = "zyxwvutsrqponmlkjihgfedcba";
        return expectEq(Solution().removeDuplicateLetters(s), string("zyxwvutsrqponmlkjihgfedcba"));
    });

    T.test("interleaved duplicates", [] {
        string s = "abacb";
        return expectEq(Solution().removeDuplicateLetters(s), string("abc"));
    });

    T.test("repeated letters around smaller letters", [] {
        string s = "bbcaac";
        return expectEq(Solution().removeDuplicateLetters(s), string("bac"));
    });

    T.test("unique leading letter with later duplicates", [] {
        string s = "ecbacba";
        return expectEq(Solution().removeDuplicateLetters(s), string("eacb"));
    });

    T.test("word with repeated letters", [] {
        string s = "leetcode";
        return expectEq(Solution().removeDuplicateLetters(s), string("letcod"));
    });

    T.test("repeated letters near end of alphabet", [] {
        string s = "zxyxz";
        return expectEq(Solution().removeDuplicateLetters(s), string("xyz"));
    });

    T.test("repeated ordered blocks", [] {
        string s = "abcdabcd";
        return expectEq(Solution().removeDuplicateLetters(s), string("abcd"));
    });

    T.test("maximum length, one repeated letter", [] {
        string s(10000, 'z');
        return expectEq(Solution().removeDuplicateLetters(s), string("z"));
    });

    T.test("maximum length, repeated reversed alphabet", [] {
        string s;
        const string alphabet = "zyxwvutsrqponmlkjihgfedcba";
        for (int i = 0; i < 10000; ++i) s += alphabet[i % 26];
        return expectEq(Solution().removeDuplicateLetters(s), string("abcdefghijklmnopqrstuvwxyz"));
    });

    return T.summary();
}
