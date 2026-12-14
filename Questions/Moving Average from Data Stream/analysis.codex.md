<!-- leetcode-analysis: provider=codex fingerprint=7ce081ded8f08eb733c53ee3b44bf0de673012c53a9d3869e039cb7ea292a8c6 -->

## Complexity

Let `w` be the window size and `n` the number of `next` calls.

- **Expected time:** `O(1)` per update, `O(n)` for all updates.
- **Actual time:** `O(1)` worst case per update: fixed arithmetic, modulo indexing, and at most one eviction. Construction takes `O(w)` because `arr.resize(size)` initializes the buffer; total time is `O(w + n)`.
- **Expected space:** `O(w)` to retain values needed for eviction.
- **Actual space:** `O(w)` for `arr`, plus `O(1)` scalar state. Matches the expected bound.

## Measured performance

From the supplied local `-O2` benchmark:

- **Full process:** 0.17 seconds wall time, 0.01 seconds user CPU, 0.00 seconds system CPU.
- **Largest tests:** 4.5 ms for 10,000 calls with window 1,000; 6.2 ms for 10,000 calls with window 1. Other tests rounded to 0.0 ms.
- **Peak resident memory:** 2,097,152 bytes (2 MiB).
- **Reported peak memory footprint:** 1,622,400 bytes (about 1.55 MiB).

These include test-harness overhead, including output vectors and comparisons; they do not isolate `next` or prove asymptotic complexity.

## Correctness

The implementation appears correct for the stated contract and all 10 inspected tests. Circular indexing evicts the oldest value, and the denominator correctly handles partially filled windows. Tests cover size one, negative values, zeros, fractional averages, repeated wraparound, extreme values, and maximum call counts.

The running sum’s magnitude is at most `100,000,000`, exactly representable in `double`; division provides floating-point averages. Counters remain safe within 10,000 calls, and the positive window constraint prevents division or modulo by zero. No undefined behavior is apparent within these constraints.

## Suggestions

- Complexity is already optimal. Simplify state to a bounded circular index and capped element count instead of maintaining `left`, `right`, and `ind`; this reduces bookkeeping and avoids eventual counter overflow if reused for an unrestricted stream.
