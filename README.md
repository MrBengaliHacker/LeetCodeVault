# LeetCodeVault

<div align="center">

![Language](https://img.shields.io/badge/Language-C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![Problems](https://img.shields.io/badge/Problems%20Solved-115-FFA116?style=for-the-badge&logo=leetcode&logoColor=white)
![Status](https://img.shields.io/badge/Status-Active%20Prep-2EA44F?style=for-the-badge&logo=githubactions&logoColor=white)
![Pattern Index](https://img.shields.io/badge/Index-PATTERNS.md-8A2BE2?style=for-the-badge&logo=markdown&logoColor=white)

A structured collection of LeetCode solutions in modern C++, architected for efficient technical interview revision.

[Explore Patterns](./PATTERNS.md) • [Topic Index](#topic-index) • [Solution Template](#solution-file-standard) • [Roadmap](#curriculum-roadmap)

</div>

---

## Repository Overview

`LeetCodeVault` documents clean, readable, and space-conscious C++ implementations across all major DSA topics. Every solution follows consistent repository conventions:

* **Algorithmic Rigor:** Prioritizes optimal time/space solutions, while documenting intuitive or alternative techniques (e.g., Two-Pass, Sorting, or Recursive counterparts) for follow-up discussions.
* **Modern C++ Standards:** Written in modern C++ with idiomatic practices—using `nullptr`, RAII/stack allocations to prevent memory leaks, explicit resource cleanup where heap memory is used, and STL primitives.
* **Structured Documentation:** Every file contains complete problem descriptions, examples, boundary conditions, conceptual intuition, step-by-step algorithms, and exact complexity breakdowns.
* **Dual Indexing:** Navigate problems sequentially by data structure in this file, or by algorithmic strategy in **[`PATTERNS.md`](./PATTERNS.md)**.

---

## Progress Dashboard

| Category | Folder | Status | Solved | Target |
|:---|:---|:---:|:---:|:---:|
| **00. Basics** | [`00-Programming-Basics`](./LeetCode/00-Programming-Basics) | Completed | 5 | 5 |
| **01. Arrays** | [`01-Arrays`](./LeetCode/01-Arrays) | Completed | 29 | 29 |
| **02. Strings** | [`02-Strings`](./LeetCode/02-Strings) | Completed | 30 | 30 |
| **03. Binary Search** | [`03-Binary-Search`](./LeetCode/03-Binary-Search) | Completed | 28 | 28 |
| **04. Linked Lists** | [`04-Linked-Lists`](./LeetCode/04-Linked-Lists) | Completed | 23 | 23 |
| **05. Stacks & Queues** | [`05-Stacks-and-Queues`](./LeetCode/05-Stacks-and-Queues) | In Progress | 0 | 21 |
| **Total** | — | **Active** | **115** | **136** |

---

## Topic Index

### 00 - Programming Basics

First problems solved just to get comfortable with the platform and build the habit.

📁 **Directory:** [`./LeetCode/00-Programming-Basics`](./LeetCode/00-Programming-Basics) • **5/5** ✅ Complete

| # | Problem | Difficulty | Primary Technique |
|---|---|---|---|
| 2235 | [Add Two Integers](./LeetCode/00-Programming-Basics/2235-Add-Two-Integers.cpp) | Easy | Basic Arithmetic |
| 412 | [Fizz Buzz](./LeetCode/00-Programming-Basics/412-Fizz-Buzz.cpp) | Easy | Conditionals |
| 1342 | [Number of Steps to Reduce a Number to Zero](./LeetCode/00-Programming-Basics/1342-Number-of-Steps-to-Reduce-a-Number-to-Zero.cpp) | Easy | Loops / Bit Manipulation |
| 1281 | [Subtract the Product and Sum of Digits](./LeetCode/00-Programming-Basics/1281-Subtract-the-Product-and-Sum-of-Digits.cpp) | Easy | Digit Manipulation |
| 258 | [Add Digits](./LeetCode/00-Programming-Basics/258-Add-Digits.cpp) | Easy | Digit Manipulation |

---

### 01 - Arrays

📁 **Directory:** [`./LeetCode/01-Arrays`](./LeetCode/01-Arrays) — **29/29** ✅ Complete

| # | Problem | Difficulty | Primary Technique |
|---|---|---|---|
| 1480 | [Running Sum of 1d Array](./LeetCode/01-Arrays/1480-Running-Sum-of-1d-Array.cpp) | Easy | Running Sum |
| 1929 | [Concatenation of Array](./LeetCode/01-Arrays/1929-Concatenation-of-Array.cpp) | Easy | Array Construction |
| 1470 | [Shuffle the Array](./LeetCode/01-Arrays/1470-Shuffle-the-Array.cpp) | Easy | Index Mapping |
| 1431 | [Kids With the Greatest Number of Candies](./LeetCode/01-Arrays/1431-Kids-With-the-Greatest-Number-of-Candies.cpp) | Easy | Traversal + Maximum |
| 1672 | [Richest Customer Wealth](./LeetCode/01-Arrays/1672-Richest-Customer-Wealth.cpp) | Easy | 2D Array Traversal |
| 1 | [Two Sum](./LeetCode/01-Arrays/1-Two-Sum.cpp) | Easy | Hashing |
| 217 | [Contains Duplicate](./LeetCode/01-Arrays/217-Contains-Duplicate.cpp) | Easy | Hashing |
| 121 | [Best Time to Buy and Sell Stock](./LeetCode/01-Arrays/121-Best-Time-to-Buy-and-Sell-Stock.cpp) | Easy | Greedy / One-Pass |
| 136 | [Single Number](./LeetCode/01-Arrays/136-Single-Number.cpp) | Easy | Bit Manipulation / XOR |
| 268 | [Missing Number](./LeetCode/01-Arrays/268-Missing-Number.cpp) | Easy | Bit Manipulation / XOR |
| 448 | [Find All Numbers Disappeared in an Array](./LeetCode/01-Arrays/448-Find-All-Numbers-Disappeared-in-an-Array.cpp) | Easy | In-Place Index Marking |
| 283 | [Move Zeroes](./LeetCode/01-Arrays/283-Move-Zeroes.cpp) | Easy | Two Pointers |
| 167 | [Two Sum II - Input Array Is Sorted](./LeetCode/01-Arrays/167-Two-Sum-II-Input-Array-Is-Sorted.cpp) | Medium | Two Pointers |
| 26 | [Remove Duplicates from Sorted Array](./LeetCode/01-Arrays/26-Remove-Duplicates-from-Sorted-Array.cpp) | Easy | Two Pointers |
| 88 | [Merge Sorted Array](./LeetCode/01-Arrays/88-Merge-Sorted-Array.cpp) | Easy | Two Pointers |
| 169 | [Majority Element](./LeetCode/01-Arrays/169-Majority-Element.cpp) | Easy | Boyer-Moore Voting |
| 189 | [Rotate Array](./LeetCode/01-Arrays/189-Rotate-Array.cpp) | Medium | Array Reversal |
| 31 | [Next Permutation](./LeetCode/01-Arrays/31-Next-Permutation.cpp) | Medium | Permutation |
| 53 | [Maximum Subarray](./LeetCode/01-Arrays/53-Maximum-Subarray.cpp) | Medium | Kadane's Algorithm |
| 724 | [Find Pivot Index](./LeetCode/01-Arrays/724-Find-Pivot-Index.cpp) | Easy | Prefix Sum |
| 238 | [Product of Array Except Self](./LeetCode/01-Arrays/238-Product-of-Array-Except-Self.cpp) | Medium | Prefix / Suffix |
| 643 | [Maximum Average Subarray I](./LeetCode/01-Arrays/643-Maximum-Average-Subarray-I.cpp) | Easy | Sliding Window |
| 75 | [Sort Colors](./LeetCode/01-Arrays/75-Sort-Colors.cpp) | Medium | Dutch National Flag |
| 11 | [Container With Most Water](./LeetCode/01-Arrays/11-Container-With-Most-Water.cpp) | Medium | Two Pointers |
| 42 | [Trapping Rain Water](./LeetCode/01-Arrays/42-Trapping-Rain-Water.cpp) | Hard | Two Pointers + Left/Right Maximum |
| 15 | [3Sum](./LeetCode/01-Arrays/15-3Sum.cpp) | Medium | Sorting + Two Pointers |
| 56 | [Merge Intervals](./LeetCode/01-Arrays/56-Merge-Intervals.cpp) | Medium | Intervals + Sorting |
| 560 | [Subarray Sum Equals K](./LeetCode/01-Arrays/560-Subarray-Sum-Equals-K.cpp) | Medium | Prefix Sum + Hash Map |
| 41 | [First Missing Positive](./LeetCode/01-Arrays/41-First-Missing-Positive.cpp) | Hard | In-Place Index Mapping / Cyclic Placement |

---

### 02 - Strings

📁 **Directory:** [`./LeetCode/02-Strings`](./LeetCode/02-Strings) — **30/30** ✅ Complete

| # | Problem | Difficulty | Primary Technique |
|---|---|---|---|
| 709 | [To Lower Case](./LeetCode/02-Strings/709-To-Lower-Case.cpp) | Easy | Character Manipulation |
| 58 | [Length of Last Word](./LeetCode/02-Strings/58-Length-of-Last-Word.cpp) | Easy | Reverse Traversal |
| 1768 | [Merge Strings Alternately](./LeetCode/02-Strings/1768-Merge-Strings-Alternately.cpp) | Easy | String Traversal |
| 14 | [Longest Common Prefix](./LeetCode/02-Strings/14-Longest-Common-Prefix.cpp) | Easy | String Traversal |
| 28 | [Find the Index of the First Occurrence in a String](./LeetCode/02-Strings/28-Find-the-Index-of-the-First-Occurrence-in-a-String.cpp) | Easy | String Matching |
| 13 | [Roman to Integer](./LeetCode/02-Strings/13-Roman-to-Integer.cpp) | Easy | Right-to-Left Traversal + Hash Map |
| 344 | [Reverse String](./LeetCode/02-Strings/344-Reverse-String.cpp) | Easy | Two Pointers — Opposite Direction |
| 541 | [Reverse String II](./LeetCode/02-Strings/541-Reverse-String-II.cpp) | Easy | Two Pointers — In-Place Reversal |
| 125 | [Valid Palindrome](./LeetCode/02-Strings/125-Valid-Palindrome.cpp) | Easy | Two Pointers + Character Filtering |
| 392 | [Is Subsequence](./LeetCode/02-Strings/392-Is-Subsequence.cpp) | Easy | Two Pointers — Same Direction |
| 345 | [Reverse Vowels of a String](./LeetCode/02-Strings/345-Reverse-Vowels-of-a-String.cpp) | Easy | Two Pointers — Opposite Direction |
| 680 | [Valid Palindrome II](./LeetCode/02-Strings/680-Valid-Palindrome-II.cpp) | Easy | Two Pointers — Opposite Direction |
| 242 | [Valid Anagram](./LeetCode/02-Strings/242-Valid-Anagram.cpp) | Easy | Frequency Counting |
| 383 | [Ransom Note](./LeetCode/02-Strings/383-Ransom-Note.cpp) | Easy | Frequency Counting |
| 387 | [First Unique Character in a String](./LeetCode/02-Strings/387-First-Unique-Character-in-a-String.cpp) | Easy | Frequency Counting |
| 205 | [Isomorphic Strings](./LeetCode/02-Strings/205-Isomorphic-Strings.cpp) | Easy | Character Mapping / Bijection |
| 290 | [Word Pattern](./LeetCode/02-Strings/290-Word-Pattern.cpp) | Easy | Character Mapping / Bijection |
| 49 | [Group Anagrams](./LeetCode/02-Strings/49-Group-Anagrams.cpp) | Medium | Frequency Counting + Hashing |
| 3 | [Longest Substring Without Repeating Characters](./LeetCode/02-Strings/3-Longest-Substring-Without-Repeating-Characters.cpp) | Medium | Sliding Window + Last Occurrence Tracking |
| 567 | [Permutation in String](./LeetCode/02-Strings/567-Permutation-in-String.cpp) | Medium | Fixed-Size Sliding Window + Frequency Counting |
| 438 | [Find All Anagrams in a String](./LeetCode/02-Strings/438-Find-All-Anagrams-in-a-String.cpp) | Medium | Fixed-Size Sliding Window + Frequency Counting |
| 424 | [Longest Repeating Character Replacement](./LeetCode/02-Strings/424-Longest-Repeating-Character-Replacement.cpp) | Medium | Variable-Size Sliding Window + Frequency Counting |
| 151 | [Reverse Words in a String](./LeetCode/02-Strings/151-Reverse-Words-in-a-String.cpp) | Medium | In-Place String Manipulation + Reversal |
| 443 | [String Compression](./LeetCode/02-Strings/443-String-Compression.cpp) | Medium | Two Pointers + In-Place Array Manipulation |
| 5 | [Longest Palindromic Substring](./LeetCode/02-Strings/5-Longest-Palindromic-Substring.cpp) | Medium | Expand Around Center |
| 647 | [Palindromic Substrings](./LeetCode/02-Strings/647-Palindromic-Substrings.cpp) | Medium | Expand Around Center |
| 6 | [Zigzag Conversion](./LeetCode/02-Strings/6-Zigzag-Conversion.cpp) | Medium | Cycle Pattern / Mathematical Traversal |
| 12 | [Integer to Roman](./LeetCode/02-Strings/12-Integer-to-Roman.cpp) | Medium | Greedy / One-Pass |
| 43 | [Multiply Strings](./LeetCode/02-Strings/43-Multiply-Strings.cpp) | Medium | Array Simulation / Grade-School Multiplication |
| 76 | [Minimum Window Substring](./LeetCode/02-Strings/76-Minimum-Window-Substring.cpp) | Hard | Variable-Size Sliding Window + Frequency Counting |

---

### 03 - Binary Search

📁 **Directory:** [`./LeetCode/03-Binary-Search`](./LeetCode/03-Binary-Search) — **28/28** ✅ Complete

| # | Problem | Difficulty | Primary Technique |
|---|---|---|---|
| 704 | [Binary Search](./LeetCode/03-Binary-Search/704-Binary-Search.cpp) | Easy | Binary Search |
| 35 | [Search Insert Position](./LeetCode/03-Binary-Search/35-Search-Insert-Position.cpp) | Easy | Binary Search — Lower Bound |
| 278 | [First Bad Version](./LeetCode/03-Binary-Search/278-First-Bad-Version.cpp) | Easy | Binary Search — Boundary Convergence |
| 69 | [Sqrt(x)](./LeetCode/03-Binary-Search/69-Sqrt-x.cpp) | Easy | Binary Search on Answer Space |
| 367 | [Valid Perfect Square](./LeetCode/03-Binary-Search/367-Valid-Perfect-Square.cpp) | Easy | Binary Search — Answer Space |
| 374 | [Guess Number Higher or Lower](./LeetCode/03-Binary-Search/374-Guess-Number-Higher-or-Lower.cpp) | Easy | Binary Search — API-Based Search |
| 744 | [Find Smallest Letter Greater Than Target](./LeetCode/03-Binary-Search/744-Find-Smallest-Letter-Greater-Than-Target.cpp) | Easy | Binary Search — Upper Bound |
| 34 | [Find First and Last Position of Element in Sorted Array](./LeetCode/03-Binary-Search/34-Find-First-and-Last-Position-of-Element-in-Sorted-Array.cpp) | Medium | Binary Search — Lower & Upper Bound |
| 1539 | [Kth Missing Positive Number](./LeetCode/03-Binary-Search/1539-Kth-Missing-Positive-Number.cpp) | Easy | Binary Search — Lower Bound |
| 658 | [Find K Closest Elements](./LeetCode/03-Binary-Search/658-Find-K-Closest-Elements.cpp) | Medium | Binary Search — Window Boundary |
| 153 | [Find Minimum in Rotated Sorted Array](./LeetCode/03-Binary-Search/153-Find-Minimum-in-Rotated-Sorted-Array.cpp) | Medium | Binary Search — Rotated Sorted Array |
| 154 | [Find Minimum in Rotated Sorted Array II](./LeetCode/03-Binary-Search/154-Find-Minimum-in-Rotated-Sorted-Array-II.cpp) | Hard | Binary Search — Rotated Sorted Array (Duplicates) |
| 33 | [Search in Rotated Sorted Array](./LeetCode/03-Binary-Search/33-Search-in-Rotated-Sorted-Array.cpp) | Medium | Binary Search — Rotated Sorted Array |
| 81 | [Search in Rotated Sorted Array II](./LeetCode/03-Binary-Search/81-Search-in-Rotated-Sorted-Array-II.cpp) | Medium | Binary Search — Rotated Sorted Array (Duplicates) |
| 540 | [Single Element in a Sorted Array](./LeetCode/03-Binary-Search/540-Single-Element-in-a-Sorted-Array.cpp) | Medium | Binary Search — Index Parity |
| 852 | [Peak Index in a Mountain Array](./LeetCode/03-Binary-Search/852-Peak-Index-in-a-Mountain-Array.cpp) | Medium | Binary Search — Peak Finding |
| 162 | [Find Peak Element](./LeetCode/03-Binary-Search/162-Find-Peak-Element.cpp) | Medium | Binary Search — Peak Finding |
| 1095 | [Find in Mountain Array](./LeetCode/03-Binary-Search/1095-Find-in-Mountain-Array.cpp) | Hard | Binary Search — Peak Finding + Order-Agnostic BS |
| 875 | [Koko Eating Bananas](./LeetCode/03-Binary-Search/875-Koko-Eating-Bananas.cpp) | Medium | Binary Search — Answer Space |
| 1011 | [Capacity To Ship Packages Within D Days](./LeetCode/03-Binary-Search/1011-Capacity-To-Ship-Packages-Within-D-Days.cpp) | Medium | Binary Search — Answer Space |
| 1482 | [Minimum Number of Days to Make m Bouquets](./LeetCode/03-Binary-Search/1482-Minimum-Number-of-Days-to-Make-m-Bouquets.cpp) | Medium | Binary Search — Answer Space |
| 1283 | [Find the Smallest Divisor Given a Threshold](./LeetCode/03-Binary-Search/1283-Find-the-Smallest-Divisor-Given-a-Threshold.cpp) | Medium | Binary Search — Answer Space |
| 410 | [Split Array Largest Sum](./LeetCode/03-Binary-Search/410-Split-Array-Largest-Sum.cpp) | Hard | Binary Search — Answer Space |
| 1552 | [Magnetic Force Between Two Balls](./LeetCode/03-Binary-Search/1552-Magnetic-Force-Between-Two-Balls.cpp) | Medium | Binary Search — Answer Space |
| 74 | [Search a 2D Matrix](./LeetCode/03-Binary-Search/74-Search-a-2D-Matrix.cpp) | Medium | Binary Search — 2D Matrix Flattening |
| 240 | [Search a 2D Matrix II](./LeetCode/03-Binary-Search/240-Search-a-2D-Matrix-II.cpp) | Medium | Binary Search / Staircase Search |
| 378 | [Kth Smallest Element in a Sorted Matrix](./LeetCode/03-Binary-Search/378-Kth-Smallest-Element-in-a-Sorted-Matrix.cpp) | Medium | Binary Search — Answer Space + Staircase Count |
| 4 | [Median of Two Sorted Arrays](./LeetCode/03-Binary-Search/4-Median-of-Two-Sorted-Arrays.cpp) | Hard | Binary Search — Partition |

---

### 04 - Linked Lists

📁 **Directory:** [`./LeetCode/04-Linked-Lists`](./LeetCode/04-Linked-Lists) — **23/23** ✅ Complete

| # | Problem | Difficulty | Primary Technique |
|---|---|---|---|
| 206 | [Reverse Linked List](./LeetCode/04-Linked-Lists/206-Reverse-Linked-List.cpp) | Easy | Iterative Linked List Reversal |
| 876 | [Middle of the Linked List](./LeetCode/04-Linked-Lists/876-Middle-of-the-Linked-List.cpp) | Easy | Two Pointers — Fast & Slow |
| 21 | [Merge Two Sorted Lists](./LeetCode/04-Linked-Lists/21-Merge-Two-Sorted-Lists.cpp) | Easy | Recursive Merging / Two Pointers + Dummy Node |
| 203 | [Remove Linked List Elements](./LeetCode/04-Linked-Lists/203-Remove-Linked-List-Elements.cpp) | Easy | Dummy Node + In-Place Removal |
| 82 | [Remove Duplicates from Sorted List II](./LeetCode/04-Linked-Lists/82-Remove-Duplicates-from-Sorted-List-II.cpp) | Medium | Dummy Node + Two Pointers |
| 141 | [Linked List Cycle](./LeetCode/04-Linked-Lists/141-Linked-List-Cycle.cpp) | Easy | Fast & Slow Pointers |
| 142 | [Linked List Cycle II](./LeetCode/04-Linked-Lists/142-Linked-List-Cycle-II.cpp) | Medium | Two Pointers — Fast & Slow |
| 19 | [Remove Nth Node From End of List](./LeetCode/04-Linked-Lists/19-Remove-Nth-Node-From-End-of-List.cpp) | Medium | Two Pointers — Fast & Slow (Fixed Gap) |
| 160 | [Intersection of Two Linked Lists](./LeetCode/04-Linked-Lists/160-Intersection-of-Two-Linked-Lists.cpp) | Easy | Two Pointers (Head Switching) |
| 328 | [Odd Even Linked List](./LeetCode/04-Linked-Lists/328-Odd-Even-Linked-List.cpp) | Medium | Two Pointers (In-Place Reordering) |
| 234 | [Palindrome Linked List](./LeetCode/04-Linked-Lists/234-Palindrome-Linked-List.cpp) | Easy | Fast & Slow Pointers + In-Place Reversal |
| 143 | [Reorder List](./LeetCode/04-Linked-Lists/143-Reorder-List.cpp) | Medium | Fast & Slow Pointers + In-Place Reversal + Alternating Merge |
| 61 | [Rotate List](./LeetCode/04-Linked-Lists/61-Rotate-List.cpp) | Medium | Circular Linked List + Pointer Manipulation |
| 24 | [Swap Nodes in Pairs](./LeetCode/04-Linked-Lists/24-Swap-Nodes-in-Pairs.cpp) | Medium | Three Pointers — Pairwise Swapping + Pointer Reconnection |
| 92 | [Reverse Linked List II](./LeetCode/04-Linked-Lists/92-Reverse-Linked-List-II.cpp) | Medium | In-Place Sublist Reversal — Head Insertion |
| 2 | [Add Two Numbers](./LeetCode/04-Linked-Lists/2-Add-Two-Numbers.cpp) | Medium | Dummy Node + Two-List Traversal + Carry Propagation |
| 445 | [Add Two Numbers II](./LeetCode/04-Linked-Lists/445-Add-Two-Numbers-II.cpp) | Medium | Linked List Reversal + Dummy Node / Two Stacks |
| 138 | [Copy List with Random Pointer](./LeetCode/04-Linked-Lists/138-Copy-List-with-Random-Pointer.cpp) | Medium | Node Interweaving / Hash Map |
| 430 | [Flatten a Multilevel Doubly Linked List](./LeetCode/04-Linked-Lists/430-Flatten-a-Multilevel-Doubly-Linked-List.cpp) | Medium | Doubly Linked List Splicing + Pointer Rewiring / Recursive DFS |
| 146 | [LRU Cache](./LeetCode/04-Linked-Lists/146-LRU-Cache.cpp) | Medium | Hash Map + Doubly Linked List + List Splicing |
| 148 | [Sort List](./LeetCode/04-Linked-Lists/148-Sort-List.cpp) | Medium | Bottom-Up Merge Sort + In-Place Linked List Merging |
| 25 | [Reverse Nodes in k-Group](./LeetCode/04-Linked-Lists/25-Reverse-Nodes-in-k-Group.cpp) | Hard | Dummy Node + In-Place Group Reversal / Recursion Group Reversal |
| 23 | [Merge k Sorted Lists](./LeetCode/04-Linked-Lists/23-Merge-k-Sorted-Lists.cpp) | Hard | Divide and Conquer + Pairwise Sorted List Merging / Min-Heap |

---

### 05 - Stacks & Queues

📁 **Directory:** [`./LeetCode/05-Stacks-and-Queues`](./LeetCode/05-Stacks-and-Queues) — **0/21** 🚧 In Progress

| # | Problem | Difficulty | Primary Technique |
|---|---|---|---|

---

## Solution File Standard

To maintain high code quality and consistency across all topics (Arrays, Strings, Trees, Graphs, DP, Linked Lists), every solution file adheres to this blueprint:

```cpp
/**
 * [Number]. [Problem Title]
 * Difficulty: [Easy | Medium | Hard]
 * Link: [https://leetcode.com/problems/](https://leetcode.com/problems/)[problem-slug]/
 *
 * Problem:
 * [Formal problem statement]
 *
 * Examples:
 * [Input / Output / Explanation test cases]
 *
 * Constraints:
 * [Data ranges and input boundaries]
 *
 * ============================================================
 * Approach 1: [Primary / Optimal Technique Name]
 * ============================================================
 *
 * Technique:
 * [Pattern / Sub-pattern classification matching PATTERNS.md]
 *
 * Key Idea:
 * [Core invariant, mathematical property, or algorithmic observation]
 *
 * Steps:
 * 1. [Ordered execution flow]
 * 2. [...]
 * 3. [...]
 *
 * Complexity:
 * - Time:  O(...) — [Justification with pass counts or tree depth]
 * - Space: O(...) — [Justification covering auxiliary structures/stack]
 *
 * ============================================================
 * Approach 2: [Alternative / Follow-up Technique (if applicable)]
 * ============================================================
 * [Same structure: Technique, Key Idea, Steps, Complexity]
 */

// Necessary headers or custom struct definitions (ListNode, TreeNode, etc.)

class Solution {
public:
    // Primary optimal solution
    // Alternative method (if included)
};
```

---

## Curriculum Roadmap
```
Phase 1: Linear Data Structures & Searching (Current)
├── 00 - Programming Basics     [5/5]   ✅ Complete
├── 01 - Arrays                 [29/29] ✅ Complete
├── 02 - Strings                [30/30] ✅ Complete
├── 03 - Binary Search          [28/28] ✅ Complete
├── 04 - Linked Lists           [23/23] ✅ Complete
├── 05 - Stacks & Monotonic Stacks
└── 06 - Queues & Deques

Phase 2: Trees & Graph Traversals
├── 07 - Binary Trees & BSTs
├── 08 - Binary Search Trees (Advanced)
├── 09 - Heaps & Priority Queues
└── 10 - Graph Theory (BFS, DFS, Topo Sort)

Phase 3: Advanced Optimization & Algorithms
├── 11 - Backtracking
├── 12 - Greedy Strategies
├── 13 - Dynamic Programming (1D, 2D, Knapsack, Intervals)
└── 14 - Advanced Graphs (Dijkstra, Bellman-Ford, DSU)
```

---

## Author

**Ritam Mondal**

- GitHub: [MrBengaliHacker](https://github.com/MrBengaliHacker)

---

⭐ If this repository assists your technical interview preparation, consider starring the repo.
