<!-- leetcode-analysis: provider=codex fingerprint=9a09366562052cb0ab6ab976a9662ea3f9e14d8635bd01b414d58ee0bf89de3e -->

## Complexity

Let `N = s.size()`, `L = sub.size()`, and `K = mappings.size()`.

- **Expected time target:** `O(K + (N-L+1)*L)` is sufficient for these constraints; this is a practical target, not a theoretical optimality claim.
- **Actual worst-case time:** `O(K + (N-L+1)*L)`. Building the mapping table costs `O(K)`; each candidate can require all `L` comparisons. String parameters also incur `O(N+L)` copying, absorbed by this bound. Early exits improve favorable inputs.
- **Expected auxiliary space:** `O(1)` for the fixed character alphabet.
- **Actual auxiliary space:** `O(N+L)` including the by-value string copies. The fixed `150 × 150` mapping table itself uses `O(1)` space.

## Measured performance

From the supplied local benchmark:

- **15/15 tests passed.**
- Entire process: **0.19 s wall time**, **0.01 s user CPU time**.
- Test #14: **7.8 ms**; test #15: **8.0 ms**.
- Peak resident memory: **1,785,856 bytes ≈ 1.70 MiB**.
- Separately reported peak memory footprint: **1,294,696 bytes ≈ 1.23 MiB**.

Both stress tests perform **6,252,500 character comparisons**: 2,501 candidates of length 2,500. They exercise the worst-case scan pattern, including a final-position success. These process measurements include harness overhead and do not establish asymptotic complexity; displayed `0.0 ms` timings are rounded.

## Correctness

The implementation appears correct for the stated contract and all 15 tests. It respects mapping direction, forbids replacement chains, permits unchanged characters and independent replacements, and checks contiguous overlapping candidates.

The suite covers single characters, case sensitivity, digits, reused mappings, and 1,000 mapping pairs. Valid characters fit the table indices, and lengths fit `int`; no overflow or indexing issue is apparent. Caller inputs are not modified.

## Suggestions

- Pass both strings by `const string&`, if permitted, to eliminate copies and achieve `O(1)` auxiliary space.
- Use a fixed contiguous mapping array to avoid row allocations and `vector<bool>` proxy overhead; asymptotic time stays unchanged.
