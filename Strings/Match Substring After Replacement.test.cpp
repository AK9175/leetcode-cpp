// Hidden judge for "Match Substring After Replacement.cpp" (LeetCode doesn't show this part).
// Run one test: use the editor's "Run test #" / Debug buttons, or TEST=<n> ./run.sh <file>.
#include "Match Substring After Replacement.cpp"

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        string s = "fool3e7bar";
        string sub = "leet";
        vector<vector<char>> mappings = {{'e', '3'}, {'t', '7'}, {'t', '8'}};
        return expectEq(Solution().matchReplacement(s, sub, mappings), true);
    });

    T.test("Example 2", [] {
        string s = "fooleetbar";
        string sub = "f00l";
        vector<vector<char>> mappings = {{'o', '0'}};
        return expectEq(Solution().matchReplacement(s, sub, mappings), false);
    });

    T.test("Example 3", [] {
        string s = "Fool33tbaR";
        string sub = "leetd";
        vector<vector<char>> mappings = {{'e', '3'}, {'t', '7'}, {'t', '8'}, {'d', 'b'}, {'p', 'b'}};
        return expectEq(Solution().matchReplacement(s, sub, mappings), true);
    });

    T.test("single character, no mappings", [] {
        string s = "a";
        string sub = "a";
        vector<vector<char>> mappings = {};
        return expectEq(Solution().matchReplacement(s, sub, mappings), true);
    });

    T.test("single character replacement", [] {
        string s = "Z";
        string sub = "9";
        vector<vector<char>> mappings = {{'9', 'Z'}};
        return expectEq(Solution().matchReplacement(s, sub, mappings), true);
    });

    T.test("replacement chain is not allowed", [] {
        string s = "c";
        string sub = "a";
        vector<vector<char>> mappings = {{'a', 'b'}, {'b', 'c'}};
        return expectEq(Solution().matchReplacement(s, sub, mappings), false);
    });

    T.test("exact match with unused replacements", [] {
        string s = "abc";
        string sub = "abc";
        vector<vector<char>> mappings = {{'a', 'z'}, {'b', 'x'}};
        return expectEq(Solution().matchReplacement(s, sub, mappings), true);
    });

    T.test("same character uses different replacements", [] {
        string s = "bca";
        string sub = "aaa";
        vector<vector<char>> mappings = {{'a', 'b'}, {'a', 'c'}};
        return expectEq(Solution().matchReplacement(s, sub, mappings), true);
    });

    T.test("same mapping reused at multiple positions", [] {
        string s = "1111";
        string sub = "aaaa";
        vector<vector<char>> mappings = {{'a', '1'}};
        return expectEq(Solution().matchReplacement(s, sub, mappings), true);
    });

    T.test("uppercase and lowercase remain distinct", [] {
        string s = "ABC";
        string sub = "abc";
        vector<vector<char>> mappings = {};
        return expectEq(Solution().matchReplacement(s, sub, mappings), false);
    });

    T.test("digits and both letter cases", [] {
        string s = "zA0";
        string sub = "0aZ";
        vector<vector<char>> mappings = {{'0', 'z'}, {'a', 'A'}, {'Z', '0'}};
        return expectEq(Solution().matchReplacement(s, sub, mappings), true);
    });

    T.test("subsequence is not a substring", [] {
        string s = "axbyc";
        string sub = "abc";
        vector<vector<char>> mappings = {};
        return expectEq(Solution().matchReplacement(s, sub, mappings), false);
    });

    T.test("overlapping candidates, match at final position", [] {
        string s = "aaab";
        string sub = "aac";
        vector<vector<char>> mappings = {{'c', 'b'}};
        return expectEq(Solution().matchReplacement(s, sub, mappings), true);
    });

    T.test("max text length, every candidate fails at the end", [] {
        string s(5000, 'a');
        string sub = string(2499, 'a') + 'b';
        vector<vector<char>> mappings = {{'c', 'd'}};
        return expectEq(Solution().matchReplacement(s, sub, mappings), false);
    });

    T.test("max text length and mappings, final candidate matches", [] {
        string s = string(4999, 'a') + 'b';
        string sub = string(2499, 'a') + 'c';
        vector<vector<char>> mappings = {{'c', 'b'}};
        string alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
        for (char oldChar : alphabet) {
            for (char newChar : alphabet) {
                if (oldChar != newChar && mappings.size() < 1000) {
                    mappings.push_back({oldChar, newChar});
                }
            }
        }
        return expectEq(Solution().matchReplacement(s, sub, mappings), true);
    });

    return T.summary();
}
