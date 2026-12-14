// Hidden judge for "Moving Average from Data Stream.cpp" (LeetCode doesn't show this part).
// Run one test: use the editor's "Run test #" / Debug buttons, or TEST=<n> ./run.sh <file>.
#include "Moving Average from Data Stream.cpp"

// Compare each next() result with tolerance; construction has no numeric output.
static CheckResult checkOutputs(const vector<double>& got, const vector<double>& expected) {
    if (got.size() != expected.size()) return expectEq(got.size(), expected.size());
    for (size_t i = 0; i < got.size(); ++i) {
        auto check = expectClose(got[i], expected[i], 1e-5);
        if (!check.ok) {
            check.got = "next call #" + to_string(i + 1) + ": " + check.got;
            return check;
        }
    }
    return {true, "all next() outputs matched", "all next() outputs matched"};
}

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        int size = 3;
        MovingAverage obj(size);
        vector<int> values = {1, 10, 3, 5};
        vector<double> expected = {1.0 / 1, 11.0 / 2, 14.0 / 3, 6.0 / 1};
        vector<double> got;
        for (int val : values) got.push_back(obj.next(val));
        return checkOutputs(got, expected);
    });

    T.test("single value in a large window", [] {
        int size = 1000;
        MovingAverage obj(size);
        vector<int> values = {-7};
        vector<double> expected = {-7.0 / 1};
        vector<double> got;
        for (int val : values) got.push_back(obj.next(val));
        return checkOutputs(got, expected);
    });

    T.test("window size one", [] {
        int size = 1;
        MovingAverage obj(size);
        vector<int> values = {5, -2, 0, 100000, -100000};
        vector<double> expected = {5.0 / 1, -2.0 / 1, 0.0 / 1, 100000.0 / 1, -100000.0 / 1};
        vector<double> got;
        for (int val : values) got.push_back(obj.next(val));
        return checkOutputs(got, expected);
    });

    T.test("window not yet full", [] {
        int size = 5;
        MovingAverage obj(size);
        vector<int> values = {2, 5, 9};
        vector<double> expected = {2.0 / 1, 7.0 / 2, 16.0 / 3};
        vector<double> got;
        for (int val : values) got.push_back(obj.next(val));
        return checkOutputs(got, expected);
    });

    T.test("fractional averages after eviction", [] {
        int size = 2;
        MovingAverage obj(size);
        vector<int> values = {1, 2, 4, 7, 8};
        vector<double> expected = {1.0 / 1, 3.0 / 2, 3.0 / 1, 11.0 / 2, 15.0 / 2};
        vector<double> got;
        for (int val : values) got.push_back(obj.next(val));
        return checkOutputs(got, expected);
    });

    T.test("all negative values", [] {
        int size = 3;
        MovingAverage obj(size);
        vector<int> values = {-1, -4, -2, -8, -3};
        vector<double> expected = {-1.0 / 1, -5.0 / 2, -7.0 / 3, -14.0 / 3, -13.0 / 3};
        vector<double> got;
        for (int val : values) got.push_back(obj.next(val));
        return checkOutputs(got, expected);
    });

    T.test("zeros and repeated values", [] {
        int size = 3;
        MovingAverage obj(size);
        vector<int> values = {0, 0, 0, 7, 7, 7, 0, 0, 0};
        vector<double> expected = {0.0 / 1, 0.0 / 1, 0.0 / 1, 7.0 / 3, 14.0 / 3, 7.0 / 1, 14.0 / 3, 7.0 / 3, 0.0 / 1};
        vector<double> got;
        for (int val : values) got.push_back(obj.next(val));
        return checkOutputs(got, expected);
    });

    T.test("alternating extreme values, odd window", [] {
        int size = 3;
        MovingAverage obj(size);
        vector<int> values = {100000, -100000, 100000, -100000, 100000, -100000};
        vector<double> expected = {100000.0 / 1, 0.0 / 1, 100000.0 / 3, -100000.0 / 3, 100000.0 / 3, -100000.0 / 3};
        vector<double> got;
        for (int val : values) got.push_back(obj.next(val));
        return checkOutputs(got, expected);
    });

    T.test("max calls and window, alternating extremes", [] {
        int size = 1000;
        MovingAverage obj(size);
        vector<double> got;
        vector<double> expected;
        for (int i = 0; i < 10000; ++i) {
            int val = (i % 2 == 0) ? 100000 : -100000;
            got.push_back(obj.next(val));
            expected.push_back(i < 1000 && i % 2 == 0 ? 100000.0 / (i + 1) : 0.0);
        }
        return checkOutputs(got, expected);
    });

    T.test("max calls, window size one", [] {
        int size = 1;
        MovingAverage obj(size);
        vector<double> got;
        vector<double> expected;
        for (int i = 0; i < 10000; ++i) {
            int val = (i * 7919) % 200001 - 100000;
            got.push_back(obj.next(val));
            expected.push_back(val);
        }
        return checkOutputs(got, expected);
    });

    return T.summary();
}
