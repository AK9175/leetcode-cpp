<!-- leetcode-analysis: provider=codex fingerprint=b93735872b6341fabe2645314c0afcec583971a970fa7d99dc3516e16e1c6e41 -->

## Complexity

Let `n` be the string length (`n <= 100000`).

- **Expected time:** `O(n)`.
- **Actual time:** `O(n)`. Initializing `hams` and the three sequential scans each take linear time. The internal index increment only skips work; there are no nested scans.
- **Expected auxiliary space:** `O(1)`.
- **Actual auxiliary space:** `O(n)` for `vector<int> hams`. Passing the string by value also requires `O(n)` storage when copied from the caller.

## Measured performance

Local measurements from the supplied benchmark covering all 17 tests:

- **Entire process:** `0.32 s` wall time, including runner overhead.
- **100,000-character alternating case:** `1.0 ms`; each remaining test displays `0.0 ms` at the runner’s precision.
- **Peak resident memory:** `2,277,376 bytes` ≈ **2.17 MiB**.
- **Reported peak memory footprint:** `1,802,624 bytes` ≈ **1.72 MiB**.

These are process measurements, not isolated algorithm memory usage or evidence of asymptotic complexity.

## Correctness

The implementation appears correct for the contract and all 17 supplied test cases. It rejects blocked hamsters at the boundaries and inside triples, then handles the isolated `"H"` through the final count check.

Selecting available `H.H` pairs from left to right maximizes bucket sharing along each alternating chain. Remaining hamsters each require one additional bucket.

The suite covers singleton inputs, boundary cases, shared buckets, adjacent pairs, impossible triples, mixed patterns, and maximum-length alternating input. Bounds checks appear safe, and counts fit within `int`. String mutations affect only the local copy.

## Suggestions

- Replace `hams` with a scalar count of uncovered hamsters, adjusting it when a shared bucket covers a previously counted hamster. This removes the vector and final scan.
- For total `O(1)` extra storage, use a read-only scan with constant state and accept the string by `const string&` where the interface permits.
