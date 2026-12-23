<h2><a href="https://takeuforward.org/practice/dsa/find-peak-element">129. Find peak element</a></h2>

<h3>Unrated</h3>

<hr>

<p>Given an array arr of integers. A peak element is defined as an element greater than both of its neighbors.</p>

<p>Formally, if arr[i] is the peak element, arr[i - 1] &lt; arr[i] and arr[i + 1] &lt; arr[i].</p>

<p>Find the index(0-based) of a peak element in the array. If there are multiple peak numbers, return the index of any peak number.</p>

<p>Note:</p>

<p>As there can be many peak values, &quot;true&quot; is given as output if the returned index is a peak number, otherwise the returned value of index.</p>

<p>The first and last elements of the array can also be considered peak elements. For boundary elements, assume the missing neighbor is smaller than any possible element in the array.</p>

<p><strong>Example 1:</strong></p>

<p><strong>Input:</strong> <code>arr = [1, 2, 3, 4, 5, 6, 7, 8, 5, 1]</code></p>

<p><strong>Output:</strong> <code>7</code></p>

<p><strong>Explanation:</strong> In this example, there is only 1 peak that is at index 7.</p>

<p><strong>Example 2:</strong></p>

<p><strong>Input:</strong> <code>arr = [1, 2, 1, 3, 5, 6, 4]</code></p>

<p><strong>Output:</strong> <code>1</code></p>

<p><strong>Explanation:</strong> In this example, there are 2 peak numbers at indices 1 and 5. We can consider any of them.</p>

<!-- tuf-sync:solutions -->
## Saved solutions

| Approach | Time | Space | Source |
| --- | --- | --- | --- |
| Version 1 · CPP | — | — | [0129-find-peak-element.cpp](./0129-find-peak-element.cpp) |
<!-- /tuf-sync:solutions -->
