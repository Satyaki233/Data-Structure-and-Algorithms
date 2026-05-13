# Knapsack Problem

## Definition

The **Knapsack Problem** is a classic optimization problem where you are given a set of items, each with a **weight** and a **value**, and a bag (knapsack) with a fixed **capacity**. The goal is to select items to **maximize total value** without exceeding the capacity.

> "Pack the most valuable items you can carry — without overloading the bag."

It is a foundational problem in algorithm design that bridges **greedy**, **dynamic programming**, and **recursion**.

---

## How It Works (Visualization)

```
Items: [ (w=2, v=6), (w=3, v=10), (w=4, v=12) ]
Capacity: 5

          +-------------------+
          |  Knapsack (cap=5) |
          +-------------------+
                   |
      +------------+------------+
      |                         |
  Take item?               Leave item?
  (if weight fits)         (move to next)
      |                         |
  Add value                 Recurse
  Reduce capacity           without item
      |
  Recurse with
  remaining items
      |
      v
  Max(take, leave) <-- DP/Recursion picks the best
```

---

## Types of Knapsack

| Type | Items | Approach | Optimal Strategy |
|------|-------|----------|-----------------|
| **0/1 Knapsack** | Take whole or leave | Dynamic Programming | DP table `dp[i][w]` |
| **Fractional Knapsack** | Can take fractions | Greedy | Sort by value/weight ratio |
| **Unbounded Knapsack** | Unlimited copies | Dynamic Programming | 1D DP array |
| **Bounded Knapsack** | Limited copies | DP + optimization | Binary grouping |

---

## Examples

### 0/1 Knapsack (DP)
**Items:** (w=1,v=1), (w=3,v=4), (w=4,v=5), (w=5,v=7) | **Capacity:** 7

```
dp[i][w] = max value using first i items with capacity w

     w=0  w=1  w=2  w=3  w=4  w=5  w=6  w=7
i=0:  0    0    0    0    0    0    0    0
i=1:  0    1    1    1    1    1    1    1     (item: w=1,v=1)
i=2:  0    1    1    4    5    5    5    5     (item: w=3,v=4)
i=3:  0    1    1    4    5    6    6    9     (item: w=4,v=5)
i=4:  0    1    1    4    5    7    8    9     (item: w=5,v=7)

Answer: dp[4][7] = 9  ✓
```

### Fractional Knapsack (Greedy)
**Items:** (w=10,v=60), (w=20,v=100), (w=30,v=120) | **Capacity:** 50

```
Ratio: 6.0,  5.0,  4.0  → sort descending

Take all  of item 1 (w=10): value = 60,  remaining = 40
Take all  of item 2 (w=20): value = 160, remaining = 20
Take 2/3  of item 3 (w=20): value = 240, remaining = 0

Answer: 240  ✓ (greedy works because fractions are allowed)
```

---

## Key Insight: Why 0/1 Knapsack Needs DP, Not Greedy

```
Items: (w=1,v=1), (w=2,v=6), (w=3,v=10), (w=5,v=16)
Capacity: 6

Greedy by ratio (10/3 ≈ 3.3, 6/2=3.0, 16/5=3.2, 1/1=1.0):
  → Take item w=3,v=10  | remaining cap = 3
  → Take item w=5?      | doesn't fit
  → Take item w=2,v=6   | remaining cap = 1
  → Take item w=1,v=1
  Total = 17

DP:
  → Take item w=2,v=6 + item w=4... or
  → Take item w=1,v=1 + item w=5,v=16 = 17
  → Take item w=2,v=6 + item w=3,v=10 + item w=1,v=1 = 17... same
  → Take item w=3,v=10 + item w=2,v=6 + item w=1,v=1 = 17

Actually here both agree, but consider:
Items: (w=3,v=4), (w=4,v=5), (w=5,v=6), capacity=8
Greedy → 5+3=8... takes w=5(v=6) + w=3(v=4) = 10
DP     → takes w=3(v=4) + w=4(v=5) + w=1?... = 9... or w=4+w=4=10

Real divergence example:
Items: (w=4,v=5), (w=3,v=4), (w=2,v=3), capacity=5
Greedy ratio: 5/4=1.25, 4/3=1.33, 3/2=1.5
  → Take w=2,v=3 | cap=3
  → Take w=3,v=4 | cap=0
  Total = 7

DP: Take w=4,v=5 + w=1? no. Take w=2+w=3 = 7. Same.

Coin problem style (clear greedy fail):
Denominations {1,3,4}, target=6
Greedy: 4+1+1 = 3 coins
DP:     3+3   = 2 coins  ✓
```

> For 0/1 Knapsack: choices are interdependent — picking one item affects what fits next. DP explores all subsets efficiently via **memoization**.

---

## Complexity

| Type | Time | Space |
|------|------|-------|
| 0/1 Knapsack (DP) | O(n × W) | O(n × W) or O(W) optimized |
| Fractional Knapsack | O(n log n) | O(1) |
| Unbounded Knapsack | O(n × W) | O(W) |

---

## Must-Know LeetCode Problems

| # | Problem | Type |
|---|---------|------|
| 416 | [Partition Equal Subset Sum](https://leetcode.com/problems/partition-equal-subset-sum/) | 0/1 Knapsack |
| 494 | [Target Sum](https://leetcode.com/problems/target-sum/) | 0/1 Knapsack |
| 322 | [Coin Change](https://leetcode.com/problems/coin-change/) | Unbounded Knapsack |
| 518 | [Coin Change II](https://leetcode.com/problems/coin-change-ii/) | Unbounded Knapsack |
| 474 | [Ones and Zeroes](https://leetcode.com/problems/ones-and-zeroes/) | 2D Knapsack |
| 1049 | [Last Stone Weight II](https://leetcode.com/problems/last-stone-weight-ii/) | 0/1 Knapsack |
