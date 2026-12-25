<h2><a href="https://takeuforward.org/practice/dsa/capacity-to-ship-packages-within-d-days">297. Capacity to Ship Packages Within D Days</a></h2>

<h3>Unrated</h3>

<hr>

<p>You are given an array weights where weights[i] represents the weight of the i-th package on a conveyor belt. All the packages must be shipped in the order given from one port to another within days days.</p>

<p>Each day, the ship can carry a contiguous sequence of packages, as long as the total weight does not exceed its maximum capacity.</p>

<p>Your task is to find the minimum possible capacity of the ship so that all packages can be shipped within the given number of days.</p>

<p><strong>Example 1:</strong></p>

<p><strong>Input:</strong> <code>weights = [1, 2, 3, 4, 5, 6, 7, 8, 9, 10], days = 5</code></p>

<p><strong>Output:</strong> <code>15</code></p>

<p><strong>Explanation:</strong> Minimum ship capacity = 15. One way to ship in 5 days: Day 1: 1 + 2 + 3 + 4 + 5 = 15 Day 2: 6 + 7 = 13 Day 3: 8 Day 4: 9 Day 5: 10 No day exceeds capacity 15 and all packages are shipped in order in 5 days.</p>

<p><strong>Example 2:</strong></p>

<p><strong>Input:</strong> <code>weights = [3, 2, 2, 4, 1, 4], days = 3</code></p>

<p><strong>Output:</strong> <code>6</code></p>

<p><strong>Explanation:</strong> One possible division with capacity 6: Day 1: 3 + 2 = 5 Day 2: 2 + 4 = 6 Day 3: 1 + 4 = 5 All packages shipped in order within 3 days.</p>

<!-- tuf-sync:solutions -->
## Saved solutions

| Approach | Time | Space | Source |
| --- | --- | --- | --- |
| Version 1 · CPP | — | — | [0297-capacity-to-ship-packages-within-d-days.cpp](./0297-capacity-to-ship-packages-within-d-days.cpp) |
<!-- /tuf-sync:solutions -->
