# 1020. Merge sorting

[Practice problem 1020](https://takeuforward.org/practice/dsa/merge-sorting) · Arrays · Divide and conquer

## Goal

Sort an integer array in non-decreasing order using merge sort. Keep every occurrence of a repeated value.

- `[7, 4, 1, 5, 3]` → `[1, 3, 4, 5, 7]`
- `[5, 4, 4, 1, 1]` → `[1, 1, 4, 4, 5]`

The input has 1 to 1,000,000 elements, each between −10,000 and 10,000.

## How the C++ solution works

The function `merge` splits the range at its midpoint until each range contains one element. The helper `m` combines two sorted ranges into a temporary vector and copies it back.

| Stage | Left half | Right half |
| --- | --- | --- |
| Split | `[7, 4, 1]` | `[5, 3]` |
| Sort recursively | `[1, 4, 7]` | `[3, 5]` |

For the final merge, compare the first unused values. Take 1, then 3, then 4, then 5. The right half is exhausted, so append 7.

**Why it works.** Each half is sorted, so the smallest remaining value must be at the front of one half. Taking the left value on ties preserves the original order of equal elements.

## Complexity and edge cases

- **Time** is O(n log n). Each recursion level merges n elements in total across O(log n) levels.
- **Auxiliary space** is O(n) for temporary storage plus O(log n) for the call stack.
- A single element returns immediately. The base case assumes a nonempty array. For empty inputs, use `low >= high`.

<!-- tuf-sync:solutions -->
## Saved solutions

- [1020-merge-sorting.cpp](./1020-merge-sorting.cpp)
<!-- /tuf-sync:solutions -->
