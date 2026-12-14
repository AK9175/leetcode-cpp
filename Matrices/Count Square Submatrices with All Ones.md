# 1277. Count Square Submatrices with All Ones  [Medium]

https://leetcode.com/problems/count-square-submatrices-with-all-ones/

You receive an `m x n` binary matrix named `matrix`. Count all square submatrices whose entries are entirely `1`, and return that count.

### Example 1

```text
Input: matrix =
[
  [0,1,1,1],
  [1,1,1,1],
  [0,1,1,1]
]
Output: 15
```

Explanation: Ten squares have side length 1, four have side length 2, and one has side length 3. Together they contribute `10 + 4 + 1 = 15`.

### Example 2

```text
Input: matrix =
[
  [1,0,1],
  [1,1,0],
  [1,1,0]
]
Output: 7
```

Explanation: There are six squares of side length 1 and one of side length 2, for a total of `6 + 1 = 7`.

### Constraints

- `1 <= matrix.length <= 300`
- `1 <= matrix[0].length <= 300`
- `0 <= matrix[i][j] <= 1`

The official constraints call the input `arr`; the C++ parameter is named `matrix`.
