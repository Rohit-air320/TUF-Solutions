<h2><a href="https://takeuforward.org/practice/dsa/merge-sorting">1020. Merge Sorting</a></h2>

<h3>Medium (estimated)</h3>

<hr>

<p>Sort an integer array in non-decreasing order using merge sort. Keep every occurrence of a repeated value.</p>

<p><strong>Example 1:</strong></p>

<p><strong>Input:</strong> <code>nums = [7, 4, 1, 5, 3]</code></p>

<p><strong>Output:</strong> <code>[1, 3, 4, 5, 7]</code></p>

<p><strong>Explanation:</strong> The values are returned in ascending order.</p>

<p><strong>Example 2:</strong></p>

<p><strong>Input:</strong> <code>nums = [5, 4, 4, 1, 1]</code></p>

<p><strong>Output:</strong> <code>[1, 1, 4, 4, 5]</code></p>

<p><strong>Explanation:</strong> Both copies of 1 and both copies of 4 are retained.</p>

<p><strong>Constraints:</strong></p>

<ul>
<li><code>1 &lt;= nums.length &lt;= 10^6</code></li>
<li><code>-10^4 &lt;= nums[i] &lt;= 10^4</code></li>
<li><code>Duplicates are allowed.</code></li>
</ul>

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

| Approach | Time | Space | Source |
| --- | --- | --- | --- |
| Version 1 · CPP | — | — | [1020-merge-sorting.cpp](./1020-merge-sorting.cpp) |
<!-- /tuf-sync:solutions -->
