// Hidden judge for "Find in Mountain Array.cpp".
// Run one test: use TEST=<n> ./run.sh <file>.
class MountainArray {
    vector<int> values;
    int calls = 0;

public:
    explicit MountainArray(vector<int> values) : values(std::move(values)) {
    }

    int get(int index) {
        ++calls;
        if (calls > 100) {
            throw runtime_error("MountainArray.get call limit exceeded");
        }
        return values[index];
    }

    int length() {
        return values.size();
    }

    int callCount() const {
        return calls;
    }
};

#include "Find in Mountain Array.cpp"

int main() {
    TestRunner T;

    T.test("Example 1, target appears on both sides", [] {
        MountainArray mountainArr({1, 2, 3, 4, 5, 3, 1});
        int target = 3;
        return expectEq(Solution().findInMountainArray(target, mountainArr), 2);
    });

    T.test("Example 2, target absent", [] {
        MountainArray mountainArr({0, 1, 2, 4, 2, 1});
        int target = 3;
        return expectEq(Solution().findInMountainArray(target, mountainArr), -1);
    });

    T.test("target is the peak", [] {
        MountainArray mountainArr({1, 3, 5, 7, 6, 2});
        int target = 7;
        return expectEq(Solution().findInMountainArray(target, mountainArr), 3);
    });

    T.test("target appears on increasing side first", [] {
        MountainArray mountainArr({1, 2, 4, 8, 6, 4, 2});
        int target = 4;
        return expectEq(Solution().findInMountainArray(target, mountainArr), 2);
    });

    T.test("target appears only on decreasing side", [] {
        MountainArray mountainArr({1, 5, 9, 12, 10, 7, 3});
        int target = 7;
        return expectEq(Solution().findInMountainArray(target, mountainArr), 5);
    });

    T.test("target below minimum", [] {
        MountainArray mountainArr({3, 6, 9, 12, 8, 4});
        int target = 1;
        return expectEq(Solution().findInMountainArray(target, mountainArr), -1);
    });

    T.test("minimum length mountain", [] {
        MountainArray mountainArr({1, 2, 1});
        int target = 1;
        return expectEq(Solution().findInMountainArray(target, mountainArr), 0);
    });

    T.test("minimum length target absent", [] {
        MountainArray mountainArr({1, 3, 2});
        int target = 4;
        return expectEq(Solution().findInMountainArray(target, mountainArr), -1);
    });

    T.test("target at the last index", [] {
        MountainArray mountainArr({3, 5, 3, 2, 0});
        int target = 0;
        return expectEq(Solution().findInMountainArray(target, mountainArr), 4);
    });

    T.test("maximum size and call budget", [] {
        vector<int> values(10000);
        for (int i = 0; i <= 5000; ++i) {
            values[i] = i;
        }
        for (int i = 5001; i < 10000; ++i) {
            values[i] = 10000 - i;
        }

        MountainArray mountainArr(std::move(values));
        int target = 1000;
        int result = Solution().findInMountainArray(target, mountainArr);

        if (result != 1000) {
            return expectEq(result, 1000);
        }

        return expectValid(result, mountainArr.callCount() <= 100,
                           "at most 100 MountainArray.get calls");
    });

    return T.summary();
}
