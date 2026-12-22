<h2><a href="https://takeuforward.org/practice/dsa/intersection-of-two-sorted-arrays">706. Intersection of Two Sorted Arrays</a></h2>

<h3>Easy (estimated)</h3>

<hr>

<p>Given two arrays sorted in non-decreasing order, return the values they share in sorted order. Each occurrence can be matched only once. If a value appears three times in one array and twice in the other, include it twice.</p>

<p><strong>Example 1:</strong></p>

<p><strong>Input:</strong> <code>nums1 = [1, 2, 2, 2, 4], nums2 = [2, 2, 3, 4]</code></p>

<p><strong>Output:</strong> <code>[2, 2, 4]</code></p>

<p><strong>Explanation:</strong> Only two copies of 2 can be matched.</p>

<p><strong>Example 2:</strong></p>

<p><strong>Input:</strong> <code>nums1 = [1, 3], nums2 = [2, 4]</code></p>

<p><strong>Output:</strong> <code>[]</code></p>

<p><strong>Explanation:</strong> The arrays have no common value.</p>

<p><strong>Constraints:</strong></p>

<ul>
<li><code>1 &lt;= nums1.length, nums2.length &lt;= 1000</code></li>
<li><code>-10^4 &lt;= nums1[i], nums2[i] &lt;= 10^4</code></li>
<li><code>Both arrays are sorted in non-decreasing order.</code></li>
</ul>

## Worked example

Take `A = [1, 2, 2, 2, 4]` and `B = [2, 2, 3, 4]`. Start at the first element of each array.

| A | B | Move | Result so far |
| --- | --- | --- | --- |
| 1 | 2 | Skip 1 in A | `[]` |
| 2 | 2 | Record 2 and advance both | `[2]` |
| 2 | 2 | Record 2 and advance both | `[2, 2]` |
| 2 | 3 | Skip the remaining 2 in A | `[2, 2]` |
| 4 | 3 | Skip 3 in B | `[2, 2]` |
| 4 | 4 | Record 4 and advance both | `[2, 2, 4]` |

## Why two pointers work

When one value is smaller, every remaining value in the other array is already larger. Discarding the smaller value cannot lose a match. On equality, advancing both pointers prevents reusing either occurrence. Stop as soon as one array ends.

## Complexity and edge cases

- **Time** is O(n + m) for arrays of lengths n and m. Each pointer only moves forward.
- **Auxiliary space** is O(1). The returned vector takes O(k) space for k matches.
- Disjoint arrays give `[]`. For `[5, 5]` and `[5]`, the result is `[5]`.

<!-- tuf-sync:solutions -->
## Saved solutions

| Approach | Time | Space | Source |
| --- | --- | --- | --- |
| Version 1 · CPP | — | — | [0706-intersection-of-two-sorted-arrays.cpp](./0706-intersection-of-two-sorted-arrays.cpp) |
<!-- /tuf-sync:solutions -->
