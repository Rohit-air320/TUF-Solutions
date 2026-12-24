<h2><a href="https://takeuforward.org/practice/dsa/find-the-smallest-divisor">340. Find the smallest divisor</a></h2>

<h3>Unrated</h3>

<hr>

<p>Given an array of integers nums and an integer limit as the threshold value, find the smallest positive integer divisor such that upon dividing all the elements of the array by this divisor, the sum of the division results is less than or equal to the threshold value.</p>

<p>After dividing each element by the chosen divisor, take the ceiling of the result (i.e., round up to the next whole number).</p>

<p><strong>Example 1:</strong></p>

<p><strong>Input:</strong> <code>nums = [1, 2, 3, 4, 5], limit = 8</code></p>

<p><strong>Output:</strong> <code>3</code></p>

<p><strong>Explanation:</strong> We can get a sum of 15(1 + 2 + 3 + 4 + 5) if we choose 1 as a divisor. The sum is 9(1 + 1 + 2 + 2 + 3) if we choose 2 as a divisor. Upon dividing all the elements of the array by 3, we get 1,1,1,2,2 respectively. Now, their sum is equal to 7 &lt;= 8 i.e. the threshold value. So, 3 is the minimum possible answer.</p>

<p><strong>Example 2:</strong></p>

<p><strong>Input:</strong> <code>nums = [8,4,2,3], limit = 10</code></p>

<p><strong>Output:</strong> <code>2</code></p>

<p><strong>Explanation:</strong> If we choose 1, we get 17 as the sum. If we choose 2, we get 9 (4+2+1+2) &lt;= 10 as the answer. So, 2 is the answer.</p>

<!-- tuf-sync:solutions -->
## Saved solutions

| Approach | Time | Space | Source |
| --- | --- | --- | --- |
| Version 1 · CPP | — | — | [0340-find-the-smallest-divisor.cpp](./0340-find-the-smallest-divisor.cpp) |
<!-- /tuf-sync:solutions -->
