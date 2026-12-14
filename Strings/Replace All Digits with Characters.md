# 1844. Replace All Digits with Characters  [Easy]

https://leetcode.com/problems/replace-all-digits-with-characters/

The string `s` uses zero-based indexing. Every even position contains a lowercase English letter; every odd position contains a digit.

Define `shift(c, x)` as moving `x` places forward in the alphabet from letter `c`. For instance, `shift('a', 5)` produces `'f'`, while `shift('x', 0)` leaves `'x'` unchanged.

Replace each digit at odd index `i` with `shift(s[i-1], s[i])`. Return the resulting string. Every requested shift is guaranteed to stay at or before `'z'`.

The `shift` operation is not supplied as a built-in function; implement the required behavior in your solution.

### Example 1

```text
Input: s = "a1c1e1"
Output: "abcdef"
```

Explanation: The digits at indices 1, 3, and 5 become `'b'`, `'d'`, and `'f'`, respectively. Each is one letter after the preceding letter.

### Example 2

```text
Input: s = "a1b2c3d4e"
Output: "abbdcfdhe"
```

Explanation: The digits following `'a'`, `'b'`, `'c'`, and `'d'` become `'b'`, `'d'`, `'f'`, and `'h'`, using shifts of 1, 2, 3, and 4. The final `'e'` stays unchanged.

### Constraints

- `1 <= s.length <= 100`
- Only lowercase English letters and digits occur in `s`, in the alternating positions described above.
- For each odd `i`, `shift(s[i-1], s[i]) <= 'z'`.
