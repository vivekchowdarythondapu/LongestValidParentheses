# Longest Valid Parentheses (C++)

Given a string containing just the characters `(` and `)`, return the length of
the longest valid (well-formed) parentheses substring.

Examples:

- `s = "(()"` → `2` (`"()"`)
- `s = ")()())"` → `4` (`"()()"`)
- `s = ""` → `0`

## Approach

Single pass with a stack of indices:

- Push `-1` as the initial base (index before the string starts).
- For each index `i`:
  - if `s[i] == '('`, push `i`;
  - if `s[i] == ')'`, pop the top. If the stack becomes empty, no unmatched
    `'('` exists before `i`, so push `i` as the new base. Otherwise the new
    top is the index just before the current valid run, and the valid
    substring ending at `i` has length `i - top`.

Time complexity: `O(n)`. Space complexity: `O(n)`.

## Build and run

Requires a C++17 compiler (e.g. MinGW g++, `g++`).

```bash
g++ -std=c++17 -O2 -o longest_valid_parentheses longest_valid_parentheses.cpp
```

Run the documented examples (no arguments):

```bash
./longest_valid_parentheses
```

Or evaluate a custom string (prints just the length):

```bash
./longest_valid_parentheses "(()"
```
