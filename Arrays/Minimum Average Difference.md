# 2256. Minimum Average Difference  [Medium]

[Problem on LeetCode](https://leetcode.com/problems/minimum-average-difference/)

Given an integer array `nums` containing `n` elements, consider each zero-based index `i`. Split the array immediately after that index: the left part contains `nums[0]` through `nums[i]`, and the right part contains all remaining elements.

Compute each part's average by dividing its sum by its size and rounding downward. Define an empty part's average as zero. The score for `i` is the absolute value of the difference between these two rounded averages.

Return the index with the lowest score. When several indices share that score, choose the earliest index. The final index is also a valid choice, with an empty right part.

### Example 1

```text
Input: nums = [2,5,3,9,5,3]
Output: 3
```

The rounded averages and scores for every possible index are:

| Index | Left average | Right average | Absolute difference |
| --- | --- | --- | --- |
| 0 | floor(2 / 1) = 2 | floor(25 / 5) = 5 | 3 |
| 1 | floor(7 / 2) = 3 | floor(20 / 4) = 5 | 2 |
| 2 | floor(10 / 3) = 3 | floor(17 / 3) = 5 | 2 |
| 3 | floor(19 / 4) = 4 | floor(8 / 2) = 4 | 0 |
| 4 | floor(24 / 5) = 4 | floor(3 / 1) = 3 | 1 |
| 5 | floor(27 / 6) = 4 | 0 (empty) | 4 |

Index `3` gives the smallest score, zero.

### Example 2

```text
Input: nums = [0]
Output: 0
```

Only index `0` exists. Both parts have average zero, so its score is zero.

### Constraints

- Array length: between `1` and `100000`, inclusive.
- Each element: between `0` and `100000`, inclusive.
