<!-- leetcode-analysis: provider=codex fingerprint=0ffcbb8c2e0aba2ed7b6815f71cc64845e1f887f6ca60189c386f315ec46ffe8 -->

## Complexity

Let `m` be the number of rows and `n` the number of columns.

- **Expected time:** `O(m*n)`.
- **Actual time:** `O(m*n)`. Initializing `dp` and scanning the grid twice dominate; each three-value minimum takes constant time. Dense grids do not increase the asymptotic cost.
- **Expected auxiliary space:** `O(n)` using rolling rows.
- **Actual auxiliary space:** `O(m*n)` for the full `dp` matrix.

## Measured performance

From the supplied local `-O2` benchmark covering all 15 tests:

- **Total process wall time:** 0.42 seconds, including runner overhead.
- **Largest cases:** 0.8 ms each for the fully fertile `100 x 1000` grid and checkerboard `1000 x 100` grid. Other cases round to 0.0 ms.
- **Peak resident memory:** 3,457,024 bytes, approximately 3.30 MiB.
- **Reported peak memory footprint:** 2,965,864 bytes, approximately 2.83 MiB.

These are process measurements, not measurements of auxiliary space alone or proof of asymptotic complexity.

## Correctness

The implementation appears correct; the supplied runner reports **15/15 passed**.

The three-neighbor minimum enforces filled interiors, and adding `dp[i][j] - 1` counts every valid height while excluding single cells. Reusing `dp` is safe: barren cells remain zero, fertile top-row cells are reset, and interior dependencies are overwritten before use in the reverse pass.

The suite covers narrow grids, barren land, missing interior cells, inverse pyramids, nested and overlapping shapes, and maximum-area inputs. The input remains unchanged. Indexing is safe under the nonempty rectangular-grid contract, and `int` is sufficient: a conservative answer bound is below 100 million.

## Suggestions

- Replace the full `dp` matrix with two rolling rows for each directional pass to reduce auxiliary space to `O(n)` while retaining optimal `O(m*n)` time.
