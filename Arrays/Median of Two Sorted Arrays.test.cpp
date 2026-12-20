// Hidden judge for "Median of Two Sorted Arrays.cpp".
// Run one test: use TEST=<n> ./run.sh <file>.
#include "Median of Two Sorted Arrays.cpp"

int main() {
    TestRunner T;

    T.test("Example 1", [] {
        vector<int> nums1 = {1, 3};
        vector<int> nums2 = {2};
        return expectClose(Solution().findMedianSortedArrays(nums1, nums2), 2.0);
    });

    T.test("Example 2", [] {
        vector<int> nums1 = {1, 2};
        vector<int> nums2 = {3, 4};
        return expectClose(Solution().findMedianSortedArrays(nums1, nums2), 2.5);
    });

    T.test("first array empty", [] {
        vector<int> nums1 = {};
        vector<int> nums2 = {1};
        return expectClose(Solution().findMedianSortedArrays(nums1, nums2), 1.0);
    });

    T.test("second array empty", [] {
        vector<int> nums1 = {2};
        vector<int> nums2 = {};
        return expectClose(Solution().findMedianSortedArrays(nums1, nums2), 2.0);
    });

    T.test("single array with two values", [] {
        vector<int> nums1 = {3, 4};
        vector<int> nums2 = {};
        return expectClose(Solution().findMedianSortedArrays(nums1, nums2), 3.5);
    });

    T.test("all values equal", [] {
        vector<int> nums1 = {0, 0};
        vector<int> nums2 = {0, 0};
        return expectClose(Solution().findMedianSortedArrays(nums1, nums2), 0.0);
    });

    T.test("negative and positive values", [] {
        vector<int> nums1 = {-5, -3, -1};
        vector<int> nums2 = {2, 4, 6};
        return expectClose(Solution().findMedianSortedArrays(nums1, nums2), 0.5);
    });

    T.test("one array much longer", [] {
        vector<int> nums1 = {1, 2, 3, 4, 5, 6};
        vector<int> nums2 = {7};
        return expectClose(Solution().findMedianSortedArrays(nums1, nums2), 4.0);
    });

    T.test("fully interleaved arrays", [] {
        vector<int> nums1 = {1, 3, 5, 7};
        vector<int> nums2 = {2, 4, 6, 8};
        return expectClose(Solution().findMedianSortedArrays(nums1, nums2), 4.5);
    });

    T.test("duplicate boundary values", [] {
        vector<int> nums1 = {1, 1, 1};
        vector<int> nums2 = {1, 1};
        return expectClose(Solution().findMedianSortedArrays(nums1, nums2), 1.0);
    });

    T.test("mixed negative values", [] {
        vector<int> nums1 = {-10, -5, 0};
        vector<int> nums2 = {-8, -2, 4, 9};
        return expectClose(Solution().findMedianSortedArrays(nums1, nums2), -2.0);
    });

    T.test("maximum sized arrays", [] {
        vector<int> nums1(1000);
        vector<int> nums2(1000);

        for (int i = 0; i < 1000; ++i) {
            nums1[i] = 2 * i;
            nums2[i] = 2 * i + 1;
        }

        return expectClose(Solution().findMedianSortedArrays(nums1, nums2), 999.5);
    });

    return T.summary();
}
