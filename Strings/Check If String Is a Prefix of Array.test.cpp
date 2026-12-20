// Hidden judge for "Check If String Is a Prefix of Array.cpp".
// Run one test: use the editor's "Run test #" / Debug buttons, or TEST=<n> ./run.sh <file>.
#include "Check If String Is a Prefix of Array.cpp"

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        string s = "iloveleetcode";
        vector<string> words = {"i", "love", "leetcode", "apples"};
        return expectEq(Solution().isPrefixString(s, words), true);
    });

    T.test("Example 2", [] {
        string s = "iloveleetcode";
        vector<string> words = {"apples", "i", "love", "leetcode"};
        return expectEq(Solution().isPrefixString(s, words), false);
    });

    T.test("first word is in the wrong order", [] {
        string s = "applebananacookie";
        vector<string> words = {"banana", "apple", "cookie"};
        return expectEq(Solution().isPrefixString(s, words), false);
    });

    T.test("one exact word", [] {
        string s = "hello";
        vector<string> words = {"hello", "world"};
        return expectEq(Solution().isPrefixString(s, words), true);
    });

    T.test("multiple words form exact prefix", [] {
        string s = "abcdef";
        vector<string> words = {"ab", "cd", "ef", "gh"};
        return expectEq(Solution().isPrefixString(s, words), true);
    });

    T.test("target ends in the middle of a word", [] {
        string s = "ab";
        vector<string> words = {"a", "bc"};
        return expectEq(Solution().isPrefixString(s, words), false);
    });

    T.test("words end before target", [] {
        string s = "abc";
        vector<string> words = {"a", "b"};
        return expectEq(Solution().isPrefixString(s, words), false);
    });

    T.test("mismatch after matching first word", [] {
        string s = "abc";
        vector<string> words = {"a", "x", "c"};
        return expectEq(Solution().isPrefixString(s, words), false);
    });

    T.test("target shorter than first word", [] {
        string s = "a";
        vector<string> words = {"ab"};
        return expectEq(Solution().isPrefixString(s, words), false);
    });

    T.test("target matches before unused suffix", [] {
        string s = "catdog";
        vector<string> words = {"cat", "dog", "mouse", "bird"};
        return expectEq(Solution().isPrefixString(s, words), true);
    });

    T.test("maximum length matching prefix", [] {
        string s(1000, 'a');
        vector<string> words(100, string(20, 'a'));
        return expectEq(Solution().isPrefixString(s, words), true);
    });

    return T.summary();
}
