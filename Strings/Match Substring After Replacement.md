# 2301. Match Substring After Replacement  [Hard]

[Problem on LeetCode](https://leetcode.com/problems/match-substring-after-replacement/)

Given strings `s` and `sub`, determine whether changing characters in `sub` can make it occur as a contiguous, nonempty portion of `s`.

The character-pair array `mappings` specifies permitted changes: a pair `[old, new]` allows an occurrence of `old` in `sub` to become `new`. A pair can be used at multiple positions, but each individual position may undergo at most one replacement. Leaving characters unchanged is allowed. Only `sub` is modified.

Return `true` when some permitted choice of replacements produces a substring of `s`; return `false` otherwise.

### Example 1

```text
Input: s = "fool3e7bar", sub = "leet", mappings = [["e","3"],["t","7"],["t","8"]]
Output: true
```

Changing the first `e` to `3` and the `t` to `7` produces `l3e7`, which occurs in `s`.

### Example 2

```text
Input: s = "fooleetbar", sub = "f00l", mappings = [["o","0"]]
Output: false
```

The rule permits `o` to become `0`, but not the reverse. Thus `f00l` cannot become a matching substring.

### Example 3

```text
Input: s = "Fool33tbaR", sub = "leetd", mappings = [["e","3"],["t","7"],["t","8"],["d","b"],["p","b"]]
Output: true
```

Changing both `e` characters to `3` and the final `d` to `b` produces the matching substring `l33tb`.

### Constraints

- `1 <= sub.length <= s.length <= 5000`
- There are between `0` and `1000` mapping pairs, inclusive.
- Every mapping contains exactly two different characters.
- All characters in the strings and mappings are English letters (uppercase or lowercase) or decimal digits.
