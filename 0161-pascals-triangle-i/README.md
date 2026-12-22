<h2><a href="https://takeuforward.org/practice/dsa/pascals-triangle-i">161. Pascal's Triangle I</a></h2>

<h3>Easy</h3>

<hr>

<p>Given two integers r and c, return the value at the r^th row and c^th column (1-indexed) in a Pascal's Triangle.</p>

<p>In Pascal's triangle:</p>

<p>The first row contains a single element 1.</p>

<p>Each row has one more element than the previous row.</p>

<p>Every row starts and ends with 1.</p>

<p>For all interior elements (i.e., not at the ends), the value at position (r, c) is computed as the sum of the two elements directly above it from the previous row:</p>

<p>Pascal[r][c]=Pascal[r−1][c−1]+Pascal[r−1][c]</p>

<p>where indexing is 1-based</p>

<p><strong>Example 1:</strong></p>

<p><strong>Input:</strong> <code>r = 4, c = 2</code></p>

<p><strong>Output:</strong> <code>3</code></p>

<p><strong>Explanation:</strong> The Pascal's Triangle is as follows: 1 1 1 1 2 1 1 3 3 1 .... Thus, value at row 4 and column 2 = 3</p>

<p><strong>Example 2:</strong></p>

<p><strong>Input:</strong> <code>r = 5, c = 3</code></p>

<p><strong>Output:</strong> <code>6</code></p>

<p><strong>Explanation:</strong> The Pascal's Triangle is as follows: 1 1 1 1 2 1 1 3 3 1 1 4 6 4 1 .... Thus, value at row 5 and column 3 = 6</p>

<!-- tuf-sync:solutions -->
## Saved solutions

| Approach | Time | Space | Source |
| --- | --- | --- | --- |
| Version 1 · CPP | — | — | [0161-pascals-triangle-i.cpp](./0161-pascals-triangle-i.cpp) |
| Version 2 · CPP | — | — | [0161-pascals-triangle-i-2.cpp](./0161-pascals-triangle-i-2.cpp) |
<!-- /tuf-sync:solutions -->
