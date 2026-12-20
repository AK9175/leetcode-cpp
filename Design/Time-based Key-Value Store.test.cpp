// Hidden judge for "Time-based Key-Value Store.cpp".
// Run one test: use TEST=<n> ./run.sh <file>.
#include "Time-based Key-Value Store.cpp"

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        TimeMap timeMap;
        vector<string> output;

        output.push_back("null");
        timeMap.set("foo", "bar", 1);
        output.push_back("null");
        output.push_back(timeMap.get("foo", 1));
        output.push_back(timeMap.get("foo", 3));
        timeMap.set("foo", "bar2", 4);
        output.push_back("null");
        output.push_back(timeMap.get("foo", 4));
        output.push_back(timeMap.get("foo", 5));

        return expectEq(output,
                        vector<string>{"null", "null", "bar", "bar",
                                       "null", "bar2", "bar2"});
    });

    T.test("Example 2", [] {
        TimeMap timeMap;
        vector<string> output;

        output.push_back("null");
        output.push_back(timeMap.get("a", 1));
        timeMap.set("a", "x", 5);
        output.push_back("null");
        output.push_back(timeMap.get("a", 3));

        return expectEq(output,
                        vector<string>{"null", "", "null", ""});
    });

    T.test("unknown key", [] {
        TimeMap timeMap;
        return expectEq(timeMap.get("missing", 100), string{});
    });

    T.test("query before first timestamp", [] {
        TimeMap timeMap;
        timeMap.set("key", "value", 10);
        return expectEq(timeMap.get("key", 9), string{});
    });

    T.test("exact and between timestamps", [] {
        TimeMap timeMap;
        timeMap.set("mode", "low", 2);
        timeMap.set("mode", "medium", 8);
        timeMap.set("mode", "high", 15);

        vector<string> output = {
            timeMap.get("mode", 2),
            timeMap.get("mode", 7),
            timeMap.get("mode", 8),
            timeMap.get("mode", 14),
            timeMap.get("mode", 15)
        };

        return expectEq(output,
                        vector<string>{"low", "low", "medium", "medium", "high"});
    });

    T.test("query after latest timestamp", [] {
        TimeMap timeMap;
        timeMap.set("foo", "first", 3);
        timeMap.set("foo", "last", 20);
        return expectEq(timeMap.get("foo", 100), string{"last"});
    });

    T.test("independent keys", [] {
        TimeMap timeMap;
        timeMap.set("a", "one", 1);
        timeMap.set("b", "two", 1);
        timeMap.set("a", "three", 3);

        vector<string> output = {
            timeMap.get("a", 2),
            timeMap.get("b", 2),
            timeMap.get("c", 2),
            timeMap.get("a", 3)
        };

        return expectEq(output,
                        vector<string>{"one", "two", "", "three"});
    });

    T.test("same value at multiple timestamps", [] {
        TimeMap timeMap;
        timeMap.set("status", "open", 1);
        timeMap.set("status", "open", 4);
        timeMap.set("status", "closed", 9);

        return expectEq(timeMap.get("status", 8), string{"open"});
    });

    T.test("many timestamps for one key", [] {
        TimeMap timeMap;
        for (int timestamp = 1; timestamp <= 1000; ++timestamp) {
            timeMap.set("counter", to_string(timestamp), timestamp);
        }

        vector<string> output = {
            timeMap.get("counter", 1),
            timeMap.get("counter", 500),
            timeMap.get("counter", 999),
            timeMap.get("counter", 2000)
        };

        return expectEq(output,
                        vector<string>{"1", "500", "999", "1000"});
    });

    return T.summary();
}
