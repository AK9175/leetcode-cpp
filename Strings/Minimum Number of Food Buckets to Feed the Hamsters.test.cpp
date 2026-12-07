// Hidden judge for "Minimum Number of Food Buckets to Feed the Hamsters" (LeetCode doesn't show this part).
// Run one test: use the editor's "Run test #" / Debug buttons, or TEST=<n> ./run.sh <file>.
#include "Minimum Number of Food Buckets to Feed the Hamsters.cpp"

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        string hamsters = "H..H";
        return expectEq(Solution().minimumBuckets(hamsters), 2);
    });

    T.test("Example 2", [] {
        string hamsters = ".H.H.";
        return expectEq(Solution().minimumBuckets(hamsters), 1);
    });

    T.test("Example 3, impossible middle hamster", [] {
        string hamsters = ".HHH.";
        return expectEq(Solution().minimumBuckets(hamsters), -1);
    });

    T.test("single hamster with no empty neighbor", [] {
        string hamsters = "H";
        return expectEq(Solution().minimumBuckets(hamsters), -1);
    });

    T.test("single empty position", [] {
        string hamsters = ".";
        return expectEq(Solution().minimumBuckets(hamsters), 0);
    });

    T.test("hamster at the left edge", [] {
        string hamsters = "H.";
        return expectEq(Solution().minimumBuckets(hamsters), 1);
    });

    T.test("hamster at the right edge", [] {
        string hamsters = ".H";
        return expectEq(Solution().minimumBuckets(hamsters), 1);
    });

    T.test("one bucket feeds two hamsters", [] {
        string hamsters = "H.H";
        return expectEq(Solution().minimumBuckets(hamsters), 1);
    });

    T.test("adjacent hamsters are impossible", [] {
        string hamsters = "HH";
        return expectEq(Solution().minimumBuckets(hamsters), -1);
    });

    T.test("adjacent hamsters followed by empty space", [] {
        string hamsters = "HH........";
        return expectEq(Solution().minimumBuckets(hamsters), -1);
    });

    T.test("several adjacent hamster pairs", [] {
        string hamsters = ".HH.HH.HH.HH..H";
        return expectEq(Solution().minimumBuckets(hamsters), 6);
    });

    T.test("small adjacent hamster-pair pattern", [] {
        string hamsters = ".HH.HH.H";
        return expectEq(Solution().minimumBuckets(hamsters), 3);
    });

    T.test("mixed adjacent and separated hamsters", [] {
        string hamsters = ".HH.H.H.H..";
        return expectEq(Solution().minimumBuckets(hamsters), 3);
    });

    T.test("unfeedable hamster at the right edge", [] {
        string hamsters = ".H..H.HH";
        return expectEq(Solution().minimumBuckets(hamsters), -1);
    });

    T.test("unfeedable hamster inside a triple", [] {
        string hamsters = "H.H.H.HHH.H";
        return expectEq(Solution().minimumBuckets(hamsters), -1);
    });

    T.test("separated edge hamsters", [] {
        string hamsters = "H...H.H";
        return expectEq(Solution().minimumBuckets(hamsters), 2);
    });

    T.test("maximum-size alternating line timing check", [] {
        string hamsters;
        hamsters.reserve(100000);
        for (int i = 0; i < 100000; ++i)
            hamsters.push_back(i % 2 == 0 ? 'H' : '.');
        return expectEq(Solution().minimumBuckets(hamsters), 25000);
    });

    return T.summary();
}
