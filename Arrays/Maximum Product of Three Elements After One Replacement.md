# 3732. Maximum Product of Three Elements After One Replacement  [Medium]

https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/

Given an integer array `nums`, perform exactly one replacement: choose an index and assign it an integer from `[-100000, 100000]`, inclusive.

After that operation, choose three distinct indices in the modified array. Return the largest product that can be obtained from their values, considering all possible replacements and choices of indices.

### Example 1

```text
Input: nums = [-5,7,0]
Output: 3500000
```

Explanation: Change the zero to `-100000`. The resulting product is `(-5) * 7 * (-100000) = 3500000`, which is the maximum.

### Example 2

```text
Input: nums = [-4,-2,-1,-3]
Output: 1200000
```

Explanation: Replace either `-2` or `-1` with `100000`. Choose the entries containing `-4`, `100000`, and `-3`; their product is `1200000`. Both replacements achieve the maximum.

### Example 3

```text
Input: nums = [0,10,0]
Output: 0
```

Explanation: A single replacement leaves at least one zero among the three entries, so their product remains zero.

### Constraints

- `3 <= nums.length <= 10^5`
- `-10^5 <= nums[i] <= 10^5`
