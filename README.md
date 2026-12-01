# CE101 LeetCode 121: Best Time to Buy and Sell Stock

## Problem
Given an array of daily stock prices, buy once and sell once on a later day
to get the largest profit. If no profitable trade exists, return 0.

## Files
- `original.c`: starter brute-force solution, O(n^2) time, O(n) extra space
- `optimized_time.c`: one-pass solution, O(n) time, O(1) extra space
- `optimized_space.c`: identical copy of `optimized_time.c`, because it already
  uses O(1) extra space, so a separate space-optimized program is not needed
- `extra_tests.c`: `original.c` with two new test inputs
- `report.pdf`: written answers to Questions 1-4
- `screenshots/`: `test_original.png`, `extra_tests.png`, `test_optimized.png`

## Compile and run
GCC in C99 mode (MSYS2 UCRT64 on Windows):

    gcc -std=c99 original.c -o original
    ./original

The same pattern works for the other files, for example:

    gcc -std=c99 optimized_time.c -o optimized_time
    ./optimized_time

## Tests
| Input | Expected | Notes |
|---|---|---|
| {7, 1, 5, 3, 6, 4} | 5 | buy at 1, sell at 6 |
| {7, 6, 4, 3, 1} | 0 | prices only fall |
| {5} | 0 | edge case: one price |
| {999, 35, 6, 6, 7, 8, 9, 9, 4, 11, 3, 2, 6, 7} | 7 | buy at 4, sell at 11; best buy is not the lowest price |

## Complexity
- Original: O(n^2) time, O(n) space
- Optimized: O(n) time, O(1) space
