# this is a chatGPT response

# Dynamic Programming — T1: Must Master

| #  | Pattern                        | Typical difficulty | Must-know problems                                                                                                                                                                                                                                                                                                                        |
| -- | ------------------------------ | ------------------ | ----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| 1  | **1D DP / Linear DP**          | Easy–Medium        | [Climbing Stairs](https://leetcode.com/problems/climbing-stairs/), [House Robber](https://leetcode.com/problems/house-robber/), [Min Cost Climbing Stairs](https://leetcode.com/problems/min-cost-climbing-stairs/)                                                                                                                       |
| 2  | **Decision / Take-or-Skip DP** | Medium             | [House Robber](https://leetcode.com/problems/house-robber/), [Delete and Earn](https://leetcode.com/problems/delete-and-earn/), [Maximum Subarray](https://leetcode.com/problems/maximum-subarray/)                                                                                                                                       |
| 3  | **Knapsack — 0/1**             | Medium             | [Partition Equal Subset Sum](https://leetcode.com/problems/partition-equal-subset-sum/), [Target Sum](https://leetcode.com/problems/target-sum/), [Last Stone Weight II](https://leetcode.com/problems/last-stone-weight-ii/)                                                                                                             |
| 4  | **Unbounded Knapsack**         | Medium             | [Coin Change](https://leetcode.com/problems/coin-change/), [Coin Change II](https://leetcode.com/problems/coin-change-ii/), [Combination Sum IV](https://leetcode.com/problems/combination-sum-iv/)                                                                                                                                       |
| 5  | **Grid DP**                    | Easy–Medium        | [Unique Paths](https://leetcode.com/problems/unique-paths/), [Minimum Path Sum](https://leetcode.com/problems/minimum-path-sum/), [Triangle](https://leetcode.com/problems/triangle/)                                                                                                                                                     |
| 6  | **String DP**                  | Medium–Hard        | [Longest Common Subsequence](https://leetcode.com/problems/longest-common-subsequence/), [Edit Distance](https://leetcode.com/problems/edit-distance/), [Distinct Subsequences](https://leetcode.com/problems/distinct-subsequences/)                                                                                                     |
| 7  | **Subsequence DP — LIS**       | Medium             | [Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence/), [Number of Longest Increasing Subsequence](https://leetcode.com/problems/number-of-longest-increasing-subsequence/)                                                                                                                      |
| 8  | **Interval DP**                | Medium–Hard        | [Burst Balloons](https://leetcode.com/problems/burst-balloons/), [Minimum Cost to Cut a Stick](https://leetcode.com/problems/minimum-cost-to-cut-a-stick/)                                                                                                                                                                                |
| 9  | **State Machine DP**           | Medium             | [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/), [Best Time to Buy and Sell Stock II](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/), [Best Time to Buy and Sell Stock with Cooldown](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/) |
| 10 | **DP + Counting**              | Medium             | [Decode Ways](https://leetcode.com/problems/decode-ways/), [Unique Paths](https://leetcode.com/problems/unique-paths/), [Combination Sum IV](https://leetcode.com/problems/combination-sum-iv/)                                                                                                                                           |
| 11 | **DP on Trees**                | Medium             | [House Robber III](https://leetcode.com/problems/house-robber-iii/), [Binary Tree Cameras](https://leetcode.com/problems/binary-tree-cameras/)                                                                                                                                                                                            |
| 12 | **DP on DAG / Graph**          | Medium–Hard        | [Longest Increasing Path in a Matrix](https://leetcode.com/problems/longest-increasing-path-in-a-matrix/), [Longest Path in a DAG](https://leetcode.com/problems/longest-path-in-a-directed-acyclic-graph/)                                                                                                                               |

---

# T2 — Know the Pattern / Template

| #  | Pattern                      | Typical difficulty | Must-know problems                                                                                                                                                                                                                                                                                                    |
| -- | ---------------------------- | ------------------ | --------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| 13 | **Kadane's Algorithm**       | Easy–Medium        | [Maximum Subarray](https://leetcode.com/problems/maximum-subarray/), [Maximum Sum Circular Subarray](https://leetcode.com/problems/maximum-sum-circular-subarray/)                                                                                                                                                    |
| 14 | **2-State / Multi-State DP** | Medium             | [Best Time to Buy/Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/), [Stock with Cooldown](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/), [Stock with Transaction Fee](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-transaction-fee/) |
| 15 | **Bitmask DP**               | Medium–Hard        | [Partition to K Equal Sum Subsets](https://leetcode.com/problems/partition-to-k-equal-sum-subsets/), [Shortest Path Visiting All Nodes](https://leetcode.com/problems/shortest-path-visiting-all-nodes/)                                                                                                              |
| 16 | **Digit DP**                 | Hard               | Learn the `pos + tight + state` framework                                                                                                                                                                                                                                                                             |
| 17 | **Probability DP**           | Medium–Hard        | [New 21 Game](https://leetcode.com/problems/new-21-game/), [Soup Servings](https://leetcode.com/problems/soup-servings/)                                                                                                                                                                                              |
| 18 | **Palindrome DP**            | Medium             | [Palindromic Substrings](https://leetcode.com/problems/palindromic-substrings/), [Longest Palindromic Subsequence](https://leetcode.com/problems/longest-palindromic-subsequence/)                                                                                                                                    |
| 19 | **Partition DP**             | Medium–Hard        | [Palindrome Partitioning II](https://leetcode.com/problems/palindrome-partitioning-ii/), [Word Break](https://leetcode.com/problems/word-break/)                                                                                                                                                                      |
| 20 | **Game DP / Minimax**        | Medium–Hard        | [Predict the Winner](https://leetcode.com/problems/predict-the-winner/), [Stone Game](https://leetcode.com/problems/stone-game/)                                                                                                                                                                                      |

---

# The DP templates you should know cold

For an interview, I'd make sure you can derive these without looking anything up.

### 1. Linear / Take-or-Skip

```text
dp[i] = best answer using first i elements

dp[i] = max(
    dp[i-1],              # skip
    value[i] + dp[i-2]    # take
)
```

Classic: **House Robber**

---

### 2. 0/1 Knapsack

```text
dp[i][capacity]

skip item:
    dp[i-1][capacity]

take item:
    dp[i-1][capacity-weight] + value
```

The critical concept:

> **Each item can be used at most once.**

---

### 3. Unbounded Knapsack

```text
dp[capacity]

dp[c] = max/min(
    dp[c],
    dp[c-weight] + value
)
```

The important difference from 0/1:

> **An item can be used repeatedly.**

---

### 4. Grid DP

```text
dp[i][j] = answer reaching (i, j)

dp[i][j] = f(
    dp[i-1][j],
    dp[i][j-1]
)
```

Classic:

**Unique Paths → Minimum Path Sum**

---

### 5. LCS / 2D String DP

```text
if s1[i] == s2[j]:
    dp[i][j] = 1 + dp[i-1][j-1]
else:
    dp[i][j] = max(
        dp[i-1][j],
        dp[i][j-1]
    )
```

Once you understand this, **Edit Distance** becomes much easier to derive.

---

### 6. LIS

Basic `O(n²)` version:

```text
dp[i] = longest increasing subsequence ending at i

dp[i] = max(
    dp[j] + 1
    for j < i
    if nums[j] < nums[i]
)
```

Know the `O(n log n)` **patience sorting / tails** approach too, but for interviews, be able to explain the `O(n²)` DP first.

---

### 7. State Machine

Think:

```text
state = what information about the past affects my future?
```

For stocks:

```text
holding
not_holding
```

Then derive transitions between states.

This way you can handle variants instead of memorizing separate stock solutions.

---

# What I'd prioritize for your 1-week prep

Given your competitive-programming background, I'd go:

### **T1 — Know extremely well**

```text
1D DP
Take / Skip
0/1 Knapsack
Unbounded Knapsack
Grid DP
LCS
LIS
State Machine DP
DP on Trees
```

### **T2 — Recognize and understand**

```text
Interval DP
Palindrome DP
Partition DP
Bitmask DP
DP on DAG
Game DP
Digit DP
Probability DP
```

And the **most important DP skill** is this sequence:

> **Define state → identify choices → write transition → establish base cases → determine iteration order → optimize space if necessary.**

If you can consistently do those six steps, you don't need to memorize dozens of DP solutions.
