# this is a chatGPT response 

# Greedy — T1: Must Master

| #  | Pattern                                   | Typical difficulty | Must-know problems                                                                                                                                                                                                                                                                                                       |
| -- | ----------------------------------------- | ------------------ | ------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------ |
| 1  | **Basic Greedy / Local Optimal Choice**   | Easy–Medium        | [Assign Cookies](https://leetcode.com/problems/assign-cookies/), [Lemonade Change](https://leetcode.com/problems/lemonade-change/), [Best Time to Buy and Sell Stock II](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/)                                                                              |
| 2  | **Reachability / Jump Greedy**            | Medium             | [Jump Game](https://leetcode.com/problems/jump-game/), [Jump Game II](https://leetcode.com/problems/jump-game-ii/)                                                                                                                                                                                                       |
| 3  | **Interval Greedy**                       | Medium             | [Non-overlapping Intervals](https://leetcode.com/problems/non-overlapping-intervals/), [Minimum Number of Arrows to Burst Balloons](https://leetcode.com/problems/minimum-number-of-arrows-to-burst-balloons/), [Maximum Number of Events](https://leetcode.com/problems/maximum-number-of-events-that-can-be-attended/) |
| 4  | **Sort + Greedy**                         | Easy–Medium        | [Two City Scheduling](https://leetcode.com/problems/two-city-scheduling/), [Boats to Save People](https://leetcode.com/problems/boats-to-save-people/), [Assign Cookies](https://leetcode.com/problems/assign-cookies/)                                                                                                  |
| 5  | **Greedy + Counting / Frequency**         | Medium             | [Partition Labels](https://leetcode.com/problems/partition-labels/), [Task Scheduler](https://leetcode.com/problems/task-scheduler/), [Hand of Straights](https://leetcode.com/problems/hand-of-straights/)                                                                                                              |
| 6  | **Gas Station / Circular Greedy**         | Medium             | [Gas Station](https://leetcode.com/problems/gas-station/), [Candy](https://leetcode.com/problems/candy/)                                                                                                                                                                                                                 |
| 7  | **Greedy + Heap**                         | Medium             | [Furthest Building You Can Reach](https://leetcode.com/problems/furthest-building-you-can-reach/), [IPO](https://leetcode.com/problems/ipo/), [Minimum Number of Refueling Stops](https://leetcode.com/problems/minimum-number-of-refueling-stops/)                                                                      |
| 8  | **Greedy + Stack**                        | Medium             | [Remove K Digits](https://leetcode.com/problems/remove-k-digits/), [Remove Duplicate Letters](https://leetcode.com/problems/remove-duplicate-letters/)                                                                                                                                                                   |
| 9  | **Greedy Construction**                   | Medium             | [Valid Parenthesis String](https://leetcode.com/problems/valid-parenthesis-string/), [Queue Reconstruction by Height](https://leetcode.com/problems/queue-reconstruction-by-height/)                                                                                                                                     |
| 10 | **Minimum / Maximum Resource Allocation** | Medium             | [Meeting Rooms II](https://leetcode.com/problems/meeting-rooms-ii/), [Minimum Number of Platforms](https://www.geeksforgeeks.org/problems/minimum-platforms-1587115620/1)                                                                                                                                                |

---

# Greedy — T2: Know the Pattern

| #  | Pattern                               | Typical difficulty | Must-know problems                                                                                                                                                                                             |
| -- | ------------------------------------- | ------------------ | -------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| 11 | **Huffman / Optimal Merge**           | Medium             | [Minimum Cost to Connect Sticks](https://leetcode.com/problems/minimum-cost-to-connect-sticks/)                                                                                                                |
| 12 | **Job Scheduling / Deadline Greedy**  | Medium–Hard        | [Maximum Profit in Job Scheduling](https://leetcode.com/problems/maximum-profit-in-job-scheduling/)                                                                                                            |
| 13 | **Lexicographical Greedy**            | Medium             | [Remove Duplicate Letters](https://leetcode.com/problems/remove-duplicate-letters/), [Smallest Subsequence of Distinct Characters](https://leetcode.com/problems/smallest-subsequence-of-distinct-characters/) |
| 14 | **Greedy + Sorting by Ratio**         | Medium             | Fractional Knapsack                                                                                                                                                                                            |
| 15 | **Greedy + DSU**                      | Medium–Hard        | Kruskal's Minimum Spanning Tree                                                                                                                                                                                |
| 16 | **Greedy + Graph**                    | Medium             | Prim's MST, Dijkstra                                                                                                                                                                                           |
| 17 | **Greedy + Mathematical Observation** | Medium             | [Wiggle Subsequence](https://leetcode.com/problems/wiggle-subsequence/), [Minimum Add to Make Parentheses Valid](https://leetcode.com/problems/minimum-add-to-make-parentheses-valid/)                         |

---

# The Greedy patterns you should recognize

### 1. Sort → make the best local choice

Typical clue:

> "Match the smallest suitable item to the smallest requirement."

Example: **Assign Cookies**

```text
sort both
two pointers
always satisfy the smallest requirement possible
```

---

### 2. Interval → sort by ending time

This is one of the most important greedy rules.

For interval scheduling:

```text
sort intervals by end
take interval if start >= previous_end
```

Used in:

* Non-overlapping Intervals
* Activity Selection
* Meeting scheduling
* Arrow problems

---

### 3. Jump / Reachability

Maintain the **farthest position currently reachable**.

```text
farthest = 0

for i:
    farthest = max(farthest, i + nums[i])
```

This is the key idea behind **Jump Game**.

---

### 4. Gas Station

The important observation:

```text
if total_gas < total_cost:
    impossible

if current_tank < 0:
    start = i + 1
    current_tank = 0
```

The deeper pattern is:

> If the current candidate cannot reach the next point, none of the positions inside the failed segment can be a valid starting point.

---

### 5. Greedy + Heap

Very important for interviews.

General pattern:

```text
sort / process events

while processing:
    add available candidates to heap
    choose best candidate from heap
```

Examples:

* Furthest Building
* IPO
* Refueling
* Scheduling

---

### 6. Greedy + Stack

Typical clue:

> "Make the number/string lexicographically smallest while removing a limited number of elements."

Pattern:

```text
while stack and current < stack[-1] and k > 0:
    pop()

push(current)
```

Classic: **Remove K Digits**.

---

# 1-week priority

For your interview prep, I'd rank the actual greedy patterns:

**Must know:**

```text
1. Sort + Greedy
2. Interval Greedy
3. Jump / Reachability
4. Gas Station / Circular Greedy
5. Greedy + Heap
6. Greedy + Stack
7. Partition Labels
8. Task Scheduling
```

**Can leave for later:**

```text
Huffman
Job Scheduling
Fractional Knapsack
Greedy + DSU
Advanced mathematical greedy
```

The biggest interview skill with greedy is being able to answer:

> **"Why is this local choice safe?"**

If you can't justify why taking the locally optimal choice cannot hurt the global optimum, you may actually be looking at a **DP** problem rather than a greedy one.
