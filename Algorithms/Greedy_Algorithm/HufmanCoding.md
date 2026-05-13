# Huffman Coding

## Definition

**Huffman Coding** is a **lossless data compression** algorithm that assigns **shorter binary codes to more frequent characters** and longer codes to less frequent ones. It is a greedy algorithm that builds an optimal prefix-free binary tree (Huffman Tree) bottom-up using a **min-heap**.

> "Characters that appear more often get shorter codes — saving the most space overall."

It is widely used in file compression formats like ZIP, GZIP, JPEG, and MP3.

---

## How It Works (Visualization)

```
Step 1: Count frequencies
        Step 2: Build Min-Heap        Step 3: Merge two smallest repeatedly

  Char | Freq           Min-Heap:               (19)
  -----+-----          [A:5,B:2,C:8,D:4]       /    \
   A   |  5             sorted →             C:8   (11)
   B   |  2            [B:2,D:4,A:5,C:8]          /    \
   C   |  8                                      A:5    (6)
   D   |  4           Merge B+D   → (6)                / \
                      Merge A+(6) → (11)             B:2 D:4
                      Merge C+(11) → (19)

Step 4: Assign codes (left=0, right=1)

        (19)
       /    \
     C:8   (11)       C → 0
           /    \     A → 10
         A:5   (6)    B → 110
               / \    D → 111
             B:2 D:4
```

---

## Algorithm Steps

```
1. Create a leaf node for each character with its frequency
2. Push all nodes into a Min-Heap (priority queue)
3. While heap has more than 1 node:
     a. Extract two nodes with minimum frequency (left, right)
     b. Create new internal node with frequency = left.freq + right.freq
     c. Push new node back into heap
4. Remaining node is the root of the Huffman Tree
5. Traverse tree: left edge = '0', right edge = '1'
   Record code for each leaf (character)
```

---

## Worked Example

**Input:** `"aabcccdddd"` → frequencies: a=2, b=1, c=3, d=4

```
Initial Min-Heap: [b:1, a:2, c:3, d:4]

Round 1: Extract b:1 + a:2 → merge into (ba):3
Heap: [c:3, (ba):3, d:4]

Round 2: Extract c:3 + (ba):3 → merge into (cba):6
Heap: [d:4, (cba):6]

Round 3: Extract d:4 + (cba):6 → merge into (root):10
Heap: [(root):10]  ← done

Huffman Tree:
         (10)
        /    \
      d:4   (cba):6
            /     \
          c:3    (ba):3
                 /    \
               b:1    a:2

Codes:
  d → 0       (1 bit)
  c → 10      (2 bits)
  b → 110     (3 bits)
  a → 111     (3 bits)

Encoded "aabcccdddd":
  a  a  b  c  c  c  d  d  d  d
  111 111 110 10 10 10 0 0 0 0  = 22 bits

Original (fixed 2-bit encoding for 4 chars): 10 × 2 = 20 bits
Huffman saves more when frequency distribution is skewed.
```

---

## Key Properties

| Property | Description |
|----------|-------------|
| **Greedy Choice** | Always merge the two nodes with smallest frequency |
| **Prefix-Free** | No code is a prefix of another — enables unambiguous decoding |
| **Optimal** | Produces the minimum expected code length for given frequencies |
| **Lossless** | Original data can be perfectly reconstructed |

---

## Complexity

| Operation | Time | Space |
|-----------|------|-------|
| Build frequency table | O(n) | O(k) |
| Build Huffman Tree | O(k log k) | O(k) |
| Encode message | O(n) | O(k) |
| **Total** | **O(n + k log k)** | **O(k)** |

> `n` = number of characters in input, `k` = number of unique characters (at most 256 for ASCII)

---

## Implementation Skeleton (C++)

```cpp
struct Node {
    char ch;
    int freq;
    Node *left, *right;
};

struct Compare {
    bool operator()(Node* a, Node* b) { return a->freq > b->freq; }
};

Node* buildHuffmanTree(unordered_map<char, int>& freq) {
    priority_queue<Node*, vector<Node*>, Compare> minHeap;

    for (auto& [ch, f] : freq)
        minHeap.push(new Node{ch, f, nullptr, nullptr});

    while (minHeap.size() > 1) {
        Node* left  = minHeap.top(); minHeap.pop();
        Node* right = minHeap.top(); minHeap.pop();
        Node* merged = new Node{'\0', left->freq + right->freq, left, right};
        minHeap.push(merged);
    }
    return minHeap.top();
}
```

---

## Greedy Correctness

Huffman coding is provably optimal because:

1. The two least frequent characters should have the **longest codes** (deepest in tree)
2. Merging the two smallest nodes first ensures they end up deepest
3. Each merge is a locally optimal choice — no future merge can do better
4. This satisfies the **greedy-choice property** and **optimal substructure**

> Proof by exchange argument: swapping any two codes in a non-Huffman tree can only increase total encoded length.

---

## Must-Know LeetCode Problems

| # | Problem | Connection |
|---|---------|------------|
| 1167 | [Minimum Cost to Connect Sticks](https://leetcode.com/problems/minimum-cost-to-connect-sticks/) | Exact Huffman merge pattern |
| 621  | [Task Scheduler](https://leetcode.com/problems/task-scheduler/) | Frequency-based greedy |
| 502  | [IPO](https://leetcode.com/problems/ipo/) | Greedy + Min/Max heap |
| 630  | [Course Schedule III](https://leetcode.com/problems/course-schedule-iii/) | Greedy + Max heap |
| 23   | [Merge K Sorted Lists](https://leetcode.com/problems/merge-k-sorted-lists/) | Min-heap merging pattern |
