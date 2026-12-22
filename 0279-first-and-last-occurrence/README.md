<h2><a href="https://takeuforward.org/practice/dsa/first-and-last-occurrence">279. First and last occurrence</a></h2>

<h3>Medium</h3>

<hr>

<p>Given an array of integers nums sorted in non-decreasing order, find the starting and ending position of a given target value. If the target is not found in the array, return [-1, -1].</p>

<p><strong>Example 1:</strong></p>

<p><strong>Input:</strong> <code>nums = [5, 7, 7, 8, 8, 10], target = 8</code></p>

<p><strong>Output:</strong> <code>[3, 4]</code></p>

<p><strong>Explanation:</strong> The target is 8, and it appears in the array at indices 3 and 4, so the output is [3,4]</p>

<p><strong>Example 2:</strong></p>

<p><strong>Input:</strong> <code>nums = [5, 7, 7, 8, 8, 10], target = 6</code></p>

<p><strong>Output:</strong> <code>[-1, -1] Expalantion: The target is 6, which is not present in the array. Therefore, the output is [-1, -1].</code></p>

<!-- tuf-sync:solutions -->
## Saved solutions

| Approach | Time | Space | Source |
| --- | --- | --- | --- |
| Two directional binary searches | O(log n) | O(1) | [0279-first-and-last-occurrence.cpp](./0279-first-and-last-occurrence.cpp) |
| Lower and upper bounds | O(log n) | O(1) | [0279-first-and-last-occurrence-2.cpp](./0279-first-and-last-occurrence-2.cpp) |
<!-- /tuf-sync:solutions -->
