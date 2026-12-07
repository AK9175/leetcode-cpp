// Hidden judge for "Valid Arrangement of Pairs" (LeetCode doesn't show this part).
// Run one test: use the editor's "Run test #" / Debug buttons, or TEST=<n> ./run.sh <file>.
#include "Valid Arrangement of Pairs.cpp"

static bool isValidArrangement(const vector<vector<int>>& pairs,
                               const vector<vector<int>>& got) {
    if (got.size() != pairs.size()) return false;

    map<pair<int, int>, int> remaining;
    for (const auto& p : pairs) {
        if (p.size() != 2) return false;
        ++remaining[{p[0], p[1]}];
    }

    for (size_t i = 0; i < got.size(); ++i) {
        if (got[i].size() != 2) return false;
        if (i > 0 && got[i - 1][1] != got[i][0]) return false;
        auto it = remaining.find({got[i][0], got[i][1]});
        if (it == remaining.end() || it->second == 0) return false;
        --it->second;
    }

    for (const auto& [pair, count] : remaining)
        if (count != 0) return false;
    return true;
}

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        vector<vector<int>> pairs = {{5,1},{4,5},{11,9},{9,4}};
        auto got = Solution().validArrangement(pairs);
        return expectValid(got, isValidArrangement(pairs, got),
                           "uses every pair exactly once with matching endpoints");
    });

    T.test("Example 2, directed cycle", [] {
        vector<vector<int>> pairs = {{1,3},{3,2},{2,1}};
        auto got = Solution().validArrangement(pairs);
        return expectValid(got, isValidArrangement(pairs, got),
                           "uses every pair exactly once with matching endpoints");
    });

    T.test("Example 3, branching start", [] {
        vector<vector<int>> pairs = {{1,2},{1,3},{2,1}};
        auto got = Solution().validArrangement(pairs);
        return expectValid(got, isValidArrangement(pairs, got),
                           "uses every pair exactly once with matching endpoints");
    });

    T.test("single pair", [] {
        vector<vector<int>> pairs = {{1000000000,0}};
        auto got = Solution().validArrangement(pairs);
        return expectValid(got, isValidArrangement(pairs, got),
                           "uses every pair exactly once with matching endpoints");
    });

    T.test("cycle with repeated vertices", [] {
        vector<vector<int>> pairs = {{7,8},{8,9},{9,7},{7,10},{10,7}};
        auto got = Solution().validArrangement(pairs);
        return expectValid(got, isValidArrangement(pairs, got),
                           "uses every pair exactly once with matching endpoints");
    });

    T.test("multiple outgoing and incoming pairs", [] {
        vector<vector<int>> pairs = {{4,2},{4,3},{2,4},{3,5},{5,4}};
        auto got = Solution().validArrangement(pairs);
        return expectValid(got, isValidArrangement(pairs, got),
                           "uses every pair exactly once with matching endpoints");
    });

    T.test("cycle followed by a remaining tail", [] {
        vector<vector<int>> pairs = {{1,2},{2,1},{1,3},{3,4}};
        auto got = Solution().validArrangement(pairs);
        return expectValid(got, isValidArrangement(pairs, got),
                           "uses every pair exactly once with matching endpoints");
    });

    T.test("large vertex labels", [] {
        vector<vector<int>> pairs = {{999999999,1000000000},{1000000000,1},{1,999999999}};
        auto got = Solution().validArrangement(pairs);
        return expectValid(got, isValidArrangement(pairs, got),
                           "uses every pair exactly once with matching endpoints");
    });

    T.test("maximum-size chain timing check", [] {
        vector<vector<int>> pairs;
        pairs.reserve(100000);
        for (int i = 0; i < 100000; ++i)
            pairs.push_back({i, i + 1});
        auto got = Solution().validArrangement(pairs);
        return expectValid(got, isValidArrangement(pairs, got),
                           "uses every pair exactly once with matching endpoints");
    });

    return T.summary();
}
