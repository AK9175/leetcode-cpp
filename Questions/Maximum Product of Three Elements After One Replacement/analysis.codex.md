<!-- leetcode-analysis: provider=codex fingerprint=8c0e01d7f7bc898104c29929d1d33e21ad3bb774af8a832c1be965fe581b500f -->

## Complexity

Let `n` be the array length and `k` the number of nonzero elements.

- **Expected time:** `O(n)`.
- **Actual time:** `O(n + k log(k + 1))`, worst-case `O(n log n)`. Heap insertions and draining both heaps dominate; final candidate comparisons take constant time.
- **Expected auxiliary space:** `O(1)`.
- **Actual auxiliary space:** `O(k)`, worst-case `O(n)`, for the heaps and extracted vectors.

## Measured performance

The supplied local `-O2` benchmark reports **15/15 tests passed**, covering the complete provided suite.

- **Whole-process wall time:** 0.25 seconds, including runner overhead.
- **Per-test timings:** 3.9 ms for 100,000 upper-bound values; 0.1 ms for 100,000 mostly zero values. Remaining tests round to 0.0 ms.
- **Peak resident memory:** 4,390,912 bytes, approximately **4.19 MiB**.
- **Reported peak memory footprint:** 3,916,160 bytes, approximately **3.73 MiB**.

These are process-level local measurements, not proof of asymptotic complexity.

## Correctness

The implementation appears correct for the stated contract. It considers the strongest positive-positive, negative-negative, and mixed-sign pairs with both replacement endpoints. Since `n >= 3`, a distinct third index is always available for replacement.

The suite covers zeros, duplicates, mixed signs, extreme values, and maximum-length inputs. Returning zero with fewer than two nonzero values is correct. Products use `long long` throughout and have magnitude at most `10^15`, safely within range. The input is unchanged, and vector accesses are guarded by size checks.

## Suggestions

- Track only the two largest absolute values during one scan; this removes the heaps and vectors, reaching `O(n)` time and `O(1)` auxiliary space while simplifying the sign branches.
