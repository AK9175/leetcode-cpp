# 2088. Count Fertile Pyramids in a Land  [Hard]

https://leetcode.com/problems/count-fertile-pyramids-in-a-land/

A rectangular farm is represented by a zero-indexed binary matrix `grid` with `m` rows and `n` columns. A `1` marks fertile land and a `0` marks barren land. Treat every position outside the matrix as barren.

Count every filled pyramid and inverse pyramid made entirely of fertile cells. A valid plot must contain more than one cell, so its height must be at least 2. The height is the number of rows occupied by the plot.

For a pyramid with its top apex at `(r, c)` and height `h`, its cells are precisely those satisfying:

- `r <= i <= r + h - 1`
- `c - (i - r) <= j <= c + (i - r)`

For an inverse pyramid with its bottom apex at `(r, c)` and height `h`, its cells are precisely those satisfying:

- `r - h + 1 <= i <= r`
- `c - (r - i) <= j <= c + (r - i)`

Thus, the rows widen from 1 cell at the apex to 3, 5, and so on, moving downward for a pyramid or upward for an inverse pyramid. Every cell inside the shape must be fertile, not just its boundary.

![Valid and invalid plots; black cells are fertile](https://assets.leetcode.com/uploads/2021/11/08/image.png)

Return the total number of both types of plots in `grid`.

### Example 1

![Example 1 plots](https://assets.leetcode.com/uploads/2021/12/22/1.JPG)

```text
Input: grid = [[0,1,1,0],[1,1,1,1]]
Output: 2
```

Explanation: There are two pyramids, highlighted in blue and red, and no inverse pyramids. The total is `2 + 0 = 2`.

### Example 2

![Example 2 plots](https://assets.leetcode.com/uploads/2021/12/22/2.JPG)

```text
Input: grid = [[1,1,1],[1,1,1]]
Output: 2
```

Explanation: The blue plot is a pyramid and the red plot is an inverse pyramid, giving `1 + 1 = 2`.

### Example 3

![Example 3 plots](https://assets.leetcode.com/uploads/2021/12/22/3.JPG)

```text
Input: grid = [[1,1,1,1,0],[1,1,1,1,1],[1,1,1,1,1],[0,1,0,0,1]]
Output: 13
```

Explanation: There are seven pyramids and six inverse pyramids, totaling 13. The second and third figures illustrate three of the pyramids, and the last figure shows two inverse pyramids.

### Constraints

- `m == grid.length`
- `n == grid[i].length`
- `1 <= m, n <= 1000`
- `1 <= m * n <= 10^5`
- Each `grid[i][j]` is `0` or `1`.
