# Greedy Algorithm

## Definition

A **Greedy Algorithm** builds a solution step-by-step by always picking the **locally optimal choice** at each step, with the hope that these local choices lead to a **globally optimal solution**.

Unlike dynamic programming, greedy never reconsiders a past decision. It commits to each choice permanently, making it fast but only correct when the problem has the **greedy-choice property** and **optimal substructure**.

> "Always take the best option available right now, without worrying about the future."

---

## How It Works (Visualization)

```
Problem
   |
   v
+------------------+
|  Candidate Set   |  <--- all possible choices
+------------------+
         |
         | (pick best local choice)
         v
+------------------+
|  Selection Func  |  <--- greedy criterion (e.g. smallest, largest, earliest)
+------------------+
         |
         v
+------------------+     NO (violates constraint)
|  Feasibility     | -------> discard choice
|  Check           |
+------------------+
         |
         | YES
         v
+------------------+
|  Add to Solution |
+------------------+
         |
         v
+------------------+
|  Solution        |  <--- complete? DONE
|  Check           |       else loop back
+------------------+
         |
         | NOT complete
         v
      (repeat)
```

---

## Core Properties Required

| Property | Description |
|---|---|
| **Greedy-Choice Property** | A globally optimal solution can be reached by making locally optimal choices |
| **Optimal Substructure** | Optimal solution to problem contains optimal solutions to subproblems |

---

## Examples

### 1. Coin Change (Greedy — works for standard denominations)
**Problem:** Make change for 36 cents using {25, 10, 5, 1}.

```
Available: 25, 10, 5, 1
Target: 36

Step 1: Pick 25 (largest <= 36) → remaining = 11
Step 2: Pick 10 (largest <= 11) → remaining = 1
Step 3: Pick 1  (largest <=  1) → remaining = 0

Result: [25, 10, 1] = 3 coins  ✓
```

### 2. Activity Selection (Interval Scheduling)
**Problem:** Select maximum non-overlapping activities.

```
Activities sorted by end time:
A1: [1, 3]
A2: [2, 5]
A3: [4, 6]
A4: [5, 8]
A5: [7, 9]

Step 1: Pick A1 (ends earliest at 3) → last_end = 3
Step 2: A2 starts at 2 < 3 → SKIP
Step 3: A3 starts at 4 >= 3 → PICK  → last_end = 6
Step 4: A4 starts at 5 < 6 → SKIP
Step 5: A5 starts at 7 >= 6 → PICK  → last_end = 9

Result: {A1, A3, A5} = 3 activities  ✓
```

### 3. Fractional Knapsack
**Problem:** Maximize value in a knapsack of capacity 50.

```
Items: (weight, value, value/weight ratio)
  A: (10, 60) → ratio = 6.0
  B: (20, 100) → ratio = 5.0
  C: (30, 120) → ratio = 4.0

Sort by ratio descending: A, B, C

Step 1: Take all of A → weight=10, value=60
Step 2: Take all of B → weight=30, value=160
Step 3: Take 2/3 of C → weight=50, value=240

Result: 240  ✓ (fractional allowed, so greedy is optimal)
```

### 4. Jump Game
**Problem:** Can you reach the last index? nums = [2,3,1,1,4]

```
Index:   0  1  2  3  4
Value:   2  3  1  1  4

max_reach = 0
i=0: max_reach = max(0, 0+2) = 2
i=1: max_reach = max(2, 1+3) = 4
i=2: max_reach = max(4, 2+1) = 4
i=3: max_reach = max(4, 3+1) = 4
i=4: 4 >= 4 (last index) → REACHABLE ✓
```

---

## LeetCode Problems

### Easy (10)

| # | Problem | Topic |
|---|---------|-------|
| 455 | [Assign Cookies](https://leetcode.com/problems/assign-cookies/) | Sorting + Greedy |
| 860 | [Lemonade Change](https://leetcode.com/problems/lemonade-change/) | Greedy Simulation |
| 605 | [Can Place Flowers](https://leetcode.com/problems/can-place-flowers/) | Greedy Scan |
| 1005 | [Maximize Sum After K Negations](https://leetcode.com/problems/maximize-sum-of-array-after-k-negations/) | Sorting + Greedy |
| 1221 | [Split a String in Balanced Strings](https://leetcode.com/problems/split-a-string-in-balanced-strings/) | Greedy Counter |
| 1710 | [Maximum Units on a Truck](https://leetcode.com/problems/maximum-units-on-a-truck/) | Sorting + Greedy |
| 1827 | [Minimum Operations to Make Array Increasing](https://leetcode.com/problems/minimum-operations-to-make-the-array-increasing/) | Greedy |
| 2144 | [Minimum Cost of Buying Candies With Discount](https://leetcode.com/problems/minimum-cost-of-buying-candies-with-discount/) | Sorting + Greedy |
| 2160 | [Minimum Sum of Four Digit Number After Splitting Digits](https://leetcode.com/problems/minimum-sum-of-four-digit-number-after-splitting-digits/) | Digit Greedy |
| 2383 | [Minimum Hours of Training Before Competition](https://leetcode.com/problems/minimum-hours-of-training-before-a-competition/) | Greedy Simulation |

### Medium (10)

| # | Problem | Topic |
|---|---------|-------|
| 55 | [Jump Game](https://leetcode.com/problems/jump-game/) | Greedy Reach |
| 45 | [Jump Game II](https://leetcode.com/problems/jump-game-ii/) | Greedy Min Jumps |
| 122 | [Best Time to Buy and Sell Stock II](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/) | Greedy Profit |
| 134 | [Gas Station](https://leetcode.com/problems/gas-station/) | Circular Greedy |
| 406 | [Queue Reconstruction by Height](https://leetcode.com/problems/queue-reconstruction-by-height/) | Sort + Greedy Insert |
| 435 | [Non-overlapping Intervals](https://leetcode.com/problems/non-overlapping-intervals/) | Interval Scheduling |
| 452 | [Minimum Arrows to Burst Balloons](https://leetcode.com/problems/minimum-number-of-arrows-to-burst-balloons/) | Interval Greedy |
| 621 | [Task Scheduler](https://leetcode.com/problems/task-scheduler/) | Frequency Greedy |
| 738 | [Monotone Increasing Digits](https://leetcode.com/problems/monotone-increasing-digits/) | Digit Greedy |
| 763 | [Partition Labels](https://leetcode.com/problems/partition-labels/) | Last-occurrence Greedy |

### Hard (10)

| # | Problem | Topic |
|---|---------|-------|
| 45 | [Jump Game II (optimal)](https://leetcode.com/problems/jump-game-ii/) | Greedy BFS |
| 135 | [Candy](https://leetcode.com/problems/candy/) | Two-pass Greedy |
| 316 | [Remove Duplicate Letters](https://leetcode.com/problems/remove-duplicate-letters/) | Stack + Greedy |
| 502 | [IPO](https://leetcode.com/problems/ipo/) | Greedy + Heap |
| 630 | [Course Schedule III](https://leetcode.com/problems/course-schedule-iii/) | Greedy + Max Heap |
| 757 | [Set Intersection Size At Least Two](https://leetcode.com/problems/set-intersection-size-at-least-two/) | Interval Greedy |
| 968 | [Binary Tree Cameras](https://leetcode.com/problems/binary-tree-cameras/) | Tree Greedy (DFS) |
| 1326 | [Minimum Taps to Open to Water a Garden](https://leetcode.com/problems/minimum-number-of-taps-to-open-to-water-a-garden/) | Interval Greedy |
| 1354 | [Construct Target Array With Multiple Sums](https://leetcode.com/problems/construct-target-array-with-multiple-sums/) | Reverse Greedy + Heap |
| 2813 | [Maximum Elegance of a K-Length Subsequence](https://leetcode.com/problems/maximum-elegance-of-a-k-length-subsequence/) | Greedy + Stack Replacement |

---

## Interview Questions

### Q1. What is the greedy-choice property and when does greedy fail?
**Answer:** The greedy-choice property means a globally optimal solution can always be constructed by making locally optimal (greedy) choices. Greedy fails when local optima don't lead to global optima — e.g., 0/1 Knapsack or Coin Change with arbitrary denominations like {1, 3, 4} for target 6 (greedy gives 4+1+1=3 coins; DP gives 3+3=2 coins).

---

### Q2. Solve the Activity Selection Problem. What is the greedy criterion?
**Answer:** Sort activities by **finish time** (ascending). Always pick the activity that ends earliest and doesn't conflict with the last selected. This maximizes the number of activities.

```
Time complexity: O(n log n) for sorting, O(n) for selection
```

---

### Q3. Explain Huffman Coding. What greedy choice is made?
**Answer:** Build a min-heap of character frequencies. Repeatedly merge the two nodes with the smallest frequency into a new parent node. The greedy choice is always merging the **two least frequent** nodes — characters with higher frequency get shorter codes, minimizing total encoded length.

```
Time complexity: O(n log n)
```

---

### Q4. Why does greedy work for Fractional Knapsack but not 0/1 Knapsack?
**Answer:** In Fractional Knapsack you can take partial items, so filling greedily by value/weight ratio is always optimal — taking more of the best ratio item never hurts. In 0/1 Knapsack you must take or leave whole items, so a high-ratio item might waste capacity that could be better used by a combination of lower-ratio items.

---

### Q5. Solve the Jump Game II — minimize jumps to reach the last index.
**Answer:** Track `current_end` (furthest you can reach with current jump count) and `farthest` (furthest reachable from any index up to `current_end`). When you reach `current_end`, increment jumps and set `current_end = farthest`.

```cpp
int jump(vector<int>& nums) {
    int jumps = 0, current_end = 0, farthest = 0;
    for (int i = 0; i < nums.size() - 1; i++) {
        farthest = max(farthest, i + nums[i]);
        if (i == current_end) { jumps++; current_end = farthest; }
    }
    return jumps;
}
// Time: O(n), Space: O(1)
```

---

### Q6. How would you solve the Task Scheduler problem?
**Answer:** The key insight is that the most frequent task determines idle time. Sort task frequencies. The minimum time is `max(n_tasks, (max_freq - 1) * (n + 1) + count_of_max_freq)` where `n` is the cooldown period.

```
Greedy: always schedule the most frequent remaining task that is not in cooldown.
Time complexity: O(n) — 26 character frequencies only
```

---

### Q7. Describe Kruskal's and Prim's algorithms. What greedy property do they use?
**Answer:**
- **Kruskal's:** Sort all edges by weight. Add edge if it doesn't form a cycle (use Union-Find). Greedy choice: always pick the **globally cheapest edge** that doesn't create a cycle.
- **Prim's:** Start from any node. Repeatedly add the **cheapest edge** connecting the MST to a non-visited node. Greedy choice: minimum weight edge crossing the cut.

Both work because MSTs have the **cut property**: the minimum weight edge crossing any cut must belong to some MST.

---

### Q8. Solve the Gas Station problem — find the starting station to complete a circular route.
**Answer:** If `total_gas >= total_cost`, a solution always exists. Traverse stations tracking `current_tank`. When `current_tank < 0`, reset the start to `i+1` and reset `current_tank = 0`. The greedy insight: if you can't reach station `i` from any start in `[start, i-1]`, the only viable start must be after `i`.

```cpp
// Time: O(n), Space: O(1)
```

---

### Q9. Explain the two-pass greedy approach for the Candy problem.
**Answer:** Each child must have more candy than a lower-rated neighbor.
- **Left pass:** If `rating[i] > rating[i-1]`, then `candy[i] = candy[i-1] + 1`.
- **Right pass:** If `rating[i] > rating[i+1]`, then `candy[i] = max(candy[i], candy[i+1] + 1)`.

Two separate greedy passes handle both left and right constraints independently, then combine with `max`.

```
Time: O(n), Space: O(n)
```

---

### Q10. When should you use a heap with a greedy algorithm?
**Answer:** Use a heap when the greedy criterion requires **dynamically finding the minimum or maximum** from a changing set — you can't sort once because the set evolves during processing.

Examples:
- **Task Scheduler / Course Schedule III:** heap of remaining durations, greedily pick the most urgent task
- **IPO (maximize capital):** max-heap of profits for reachable projects, greedily pick highest profit
- **Huffman Coding:** min-heap of frequencies, always merge two smallest

> Heap-based greedy: O(n log n) — the heap replaces sorting when order changes dynamically.

---

## Topic Coverage Map

| Topic | Easy | Medium | Hard | Interview Q |
|-------|------|--------|------|-------------|
| Interval Scheduling / Activity Selection | — | 435, 452 | 757, 1326 | Q1, Q7 |
| Jump Game / Reachability | — | 55, 45 | — | Q5 |
| Sorting + Greedy | 455, 1005, 1710 | 406 | 135 | — |
| Coin Change / Denomination | 860 | — | — | Q1 |
| Huffman / Encoding | — | — | — | Q3 |
| Fractional Knapsack | — | — | — | Q4 |
| MST (Kruskal / Prim) | — | — | — | Q7 |
| Heap + Greedy | — | 621 | 502, 630, 1354 | Q10 |
| Circular / Gas Station | — | 134 | — | Q8 |
| Tree Greedy | — | — | 968 | — |
| Digit / String Greedy | 1221 | 738, 763 | 316 | — |
| Two-pass Greedy | — | — | 135 | Q9 |
| Task Scheduling | — | 621 | 630 | Q6 |
