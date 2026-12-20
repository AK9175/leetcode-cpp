# 2104. Sum of Subarray Ranges  [Medium]

https://leetcode.com/problems/sum-of-subarray-ranges/

You are given an integer array `nums`.

The range of a subarray of `nums` is the difference between the largest and smallest element in the subarray.

Return the sum of all subarray ranges of `nums`.

A subarray is a contiguous non-empty sequence of elements within an array.

### Example 1

```text
Input: nums = [1,2,3]
Output: 4
Explanation:
The ranges of [1], [2], [3], [1,2], [2,3], and [1,2,3] are 0, 0, 0, 1, 1, and 2.
Their sum is 4.
```

### Example 2

```text
Input: nums = [1,3,3]
Output: 4
Explanation:
The ranges of [1], [3], [3], [1,3], [3,3], and [1,3,3] are 0, 0, 0, 2, 0, and 2.
Their sum is 4.
```

### Example 3

```text
Input: nums = [4,-2,-3,4,1]
Output: 59
```

### Constraints

- `1 <= nums.length <= 1000`
- `-10^9 <= nums[i] <= 10^9`

### Follow-up

Could you find a solution with `O(n)` time complexity?
