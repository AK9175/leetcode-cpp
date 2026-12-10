<!-- leetcode-analysis: provider=codex fingerprint=aede7eb0540be7eb944169cdac67feb2aaa7b8e0244b29d004b4189f290eb098 -->

## Complexity

Let `n = nums.size()`.

| Metric | Expected optimal | Actual |
|---|---|---|
| Time | `O(n)` | `O(n)` |
| Auxiliary space | `O(1)` | `O(n)` |

The implementation builds prefix and suffix sums, then scans candidate indices. Each pass is linear, including in the worst case. Two `long long` arrays consume approximately **1.53 MiB** at `n = 100000`.

## Measured performance

From the supplied local benchmark covering all **14 tests**:

- Tests #1–12: **0.0 ms each** at the displayed precision.
- Test #13, maximum size with maximum values: **0.7 ms**.
- Test #14, maximum size with increasing values: **0.4 ms**.
- Whole-process wall time: **0.16 s**, including runner overhead.
- Peak resident memory: **3,637,248 bytes ≈ 3.47 MiB**.
- Reported peak memory footprint: **3,178,880 bytes ≈ 3.03 MiB**.

Memory measurements include the process and test harness. These measurements do not establish asymptotic complexity.

## Correctness

The implementation appears correct for the stated constraints; the supplied run reports **14/14 passed**.

- Strict `<` comparisons preserve the earliest index on ties.
- The final-index check correctly handles an empty suffix and single-element arrays.
- Integer division implements floor rounding because all values are nonnegative.
- Sums can reach `10^10`; `long long` safely holds them. Average differences are at most `100000`, so storing `curr` in `int` is safe.
- The suite covers rounding, ties, zeros, alternating extremes, and maximum-size inputs. No input mutation or undefined behavior is apparent within the constraints.

## Suggestions

- Replace both sum arrays with a 64-bit total and running prefix sum; derive the remaining sum by subtraction to achieve `O(1)` auxiliary space.
- Return immediately at the first zero difference: no later candidate can improve it. This reduces scanning on some inputs while retaining `O(n)` worst-case time.
