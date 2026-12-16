# DSA Question List — Java, Zero to Advanced

Go topic by topic, top to bottom. Inside every topic the levels get harder:

🟢 **L1 Basics** → 🟡 **L2 Easy** → 🟠 **L3 Medium** → 🔴 **L4 Hard**

**Rules**
- Finish 🟢 + 🟡 of a topic before moving on. Come back for 🟠/🔴 on revision rounds if a topic feels heavy.
- Questions without a link are classic programs: write them yourself with your own test input in `main`.
- After solving, change `- [ ]` to `- [x]` and add a row to the log in the [README](README.md).
- Each question appears only once, under the topic where it teaches the most.

Folder for each topic is shown next to its heading.

---

## 00 · Java Basics & Patterns — `00-Java-Basics/`

🟢 **L1 Input / output & conditions**
- [ ] Read two numbers with `Scanner` and print their sum
- [ ] Even or odd
- [ ] Largest of three numbers
- [ ] Leap year
- [ ] Simple calculator using `switch`

🟡 **L2 Loops & number programs**
- [ ] Sum of first N natural numbers
- [ ] Factorial of N
- [ ] Multiplication table of N
- [ ] Count digits of a number
- [ ] Reverse a number
- [ ] Armstrong number
- [ ] Print all divisors of N
- [ ] Check prime
- [ ] GCD / HCF of two numbers (Euclid)

🟠 **L3 Patterns (nested loops)**
- [ ] Solid square of `*`
- [ ] Right-angled triangle of `*`
- [ ] Number triangle (1 / 1 2 / 1 2 3 …)
- [ ] Inverted triangle
- [ ] Pyramid
- [ ] Diamond
- [ ] Floyd's triangle

🔴 **L4 Java tools you'll use in every problem**
- [ ] Methods: write `isPrime(int n)` and call it in a loop
- [ ] Arrays + `Arrays.sort`, `Arrays.toString`, `Arrays.fill`
- [ ] `ArrayList`: add, remove, get, iterate
- [ ] `String` vs `StringBuilder`: build a string of 1..N both ways
- [ ] `HashMap` / `HashSet`: count frequency of each number in an array
- [ ] Class + object: a `Student` class with a constructor and a method
- [ ] Sort a list of `Student` by marks with a `Comparator` (lambda)

---

## 01 · Arrays — `01-Arrays/`

🟢 **L1 Basics** (first 8 already done in C++, files `001`–`008`)
- [x] Linear search
- [x] Largest element
- [x] Smallest element
- [x] Reverse an array
- [x] Print extremes
- [x] Count 0s and 1s
- [x] Unique element (XOR)
- [x] Union of two arrays *(fix: duplicates are not removed yet)*
- [ ] Second largest element (single pass)
- [ ] Check if array is sorted
- [ ] Left rotate array by one
- [ ] [Max Consecutive Ones](https://leetcode.com/problems/max-consecutive-ones/)
- [ ] [Missing Number](https://leetcode.com/problems/missing-number/)
- [ ] [Single Number](https://leetcode.com/problems/single-number/)

🟡 **L2 Easy**
- [ ] [Remove Duplicates from Sorted Array](https://leetcode.com/problems/remove-duplicates-from-sorted-array/)
- [ ] [Move Zeroes](https://leetcode.com/problems/move-zeroes/)
- [ ] [Plus One](https://leetcode.com/problems/plus-one/)
- [ ] [Merge Sorted Array](https://leetcode.com/problems/merge-sorted-array/)
- [ ] [Majority Element](https://leetcode.com/problems/majority-element/)
- [ ] [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)
- [ ] [Pascal's Triangle](https://leetcode.com/problems/pascals-triangle/)

🟠 **L3 Medium**
- [ ] [Rotate Array](https://leetcode.com/problems/rotate-array/)
- [ ] [Sort Colors](https://leetcode.com/problems/sort-colors/)
- [ ] [Maximum Subarray](https://leetcode.com/problems/maximum-subarray/) (Kadane)
- [ ] [Maximum Product Subarray](https://leetcode.com/problems/maximum-product-subarray/)
- [ ] [Rearrange Array Elements by Sign](https://leetcode.com/problems/rearrange-array-elements-by-sign/)
- [ ] [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/)
- [ ] [Next Permutation](https://leetcode.com/problems/next-permutation/)
- [ ] [Majority Element II](https://leetcode.com/problems/majority-element-ii/)
- [ ] [Find the Duplicate Number](https://leetcode.com/problems/find-the-duplicate-number/)
- [ ] [Set Matrix Zeroes](https://leetcode.com/problems/set-matrix-zeroes/)
- [ ] [Rotate Image](https://leetcode.com/problems/rotate-image/)
- [ ] [Spiral Matrix](https://leetcode.com/problems/spiral-matrix/)
- [ ] [Merge Intervals](https://leetcode.com/problems/merge-intervals/)

🔴 **L4 Hard**
- [ ] [First Missing Positive](https://leetcode.com/problems/first-missing-positive/)

---

## 02 · Strings — `02-Strings/`

🟢 **L1 Basics**
- [ ] Count vowels and consonants
- [ ] Toggle the case of every character
- [ ] [Reverse String](https://leetcode.com/problems/reverse-string/)
- [ ] [Valid Palindrome](https://leetcode.com/problems/valid-palindrome/)
- [ ] [Length of Last Word](https://leetcode.com/problems/length-of-last-word/)
- [ ] [Find the Index of the First Occurrence in a String](https://leetcode.com/problems/find-the-index-of-the-first-occurrence-in-a-string/)

🟡 **L2 Easy**
- [ ] [Valid Anagram](https://leetcode.com/problems/valid-anagram/)
- [ ] [Longest Common Prefix](https://leetcode.com/problems/longest-common-prefix/)
- [ ] [Isomorphic Strings](https://leetcode.com/problems/isomorphic-strings/)
- [ ] [Rotate String](https://leetcode.com/problems/rotate-string/)
- [ ] [Remove Outermost Parentheses](https://leetcode.com/problems/remove-outermost-parentheses/)
- [ ] [Maximum Nesting Depth of the Parentheses](https://leetcode.com/problems/maximum-nesting-depth-of-the-parentheses/)
- [ ] [Largest Odd Number in String](https://leetcode.com/problems/largest-odd-number-in-string/)
- [ ] [Roman to Integer](https://leetcode.com/problems/roman-to-integer/)

🟠 **L3 Medium**
- [ ] [Reverse Words in a String](https://leetcode.com/problems/reverse-words-in-a-string/)
- [ ] [Sort Characters By Frequency](https://leetcode.com/problems/sort-characters-by-frequency/)
- [ ] [Group Anagrams](https://leetcode.com/problems/group-anagrams/)
- [ ] [Integer to Roman](https://leetcode.com/problems/integer-to-roman/)
- [ ] [String to Integer (atoi)](https://leetcode.com/problems/string-to-integer-atoi/)
- [ ] [Count and Say](https://leetcode.com/problems/count-and-say/)
- [ ] [Longest Palindromic Substring](https://leetcode.com/problems/longest-palindromic-substring/)
- [ ] [Repeated String Match](https://leetcode.com/problems/repeated-string-match/)

🔴 **L4 Hard**
- [ ] [Shortest Palindrome](https://leetcode.com/problems/shortest-palindrome/) (KMP)
- [ ] [Text Justification](https://leetcode.com/problems/text-justification/)

---

## 03 · Math & Bit Manipulation — `03-Math-Bits/`

🟢 **L1 Basics**
- [ ] [Fizz Buzz](https://leetcode.com/problems/fizz-buzz/)
- [ ] [Palindrome Number](https://leetcode.com/problems/palindrome-number/)
- [ ] [Power of Two](https://leetcode.com/problems/power-of-two/)
- [ ] [Number of 1 Bits](https://leetcode.com/problems/number-of-1-bits/)
- [ ] Check if the i-th bit is set / set it / clear it

🟡 **L2 Easy**
- [ ] [Add Binary](https://leetcode.com/problems/add-binary/)
- [ ] [Counting Bits](https://leetcode.com/problems/counting-bits/)
- [ ] [Hamming Distance](https://leetcode.com/problems/hamming-distance/)
- [ ] [Minimum Bit Flips to Convert Number](https://leetcode.com/problems/minimum-bit-flips-to-convert-number/)
- [ ] [Happy Number](https://leetcode.com/problems/happy-number/)
- [ ] [Excel Sheet Column Number](https://leetcode.com/problems/excel-sheet-column-number/)

🟠 **L3 Medium**
- [ ] [Reverse Integer](https://leetcode.com/problems/reverse-integer/)
- [ ] [Count Primes](https://leetcode.com/problems/count-primes/) (Sieve of Eratosthenes)
- [ ] [Pow(x, n)](https://leetcode.com/problems/powx-n/) (fast exponentiation)
- [ ] [Single Number II](https://leetcode.com/problems/single-number-ii/)
- [ ] [Single Number III](https://leetcode.com/problems/single-number-iii/)
- [ ] [Sum of Two Integers](https://leetcode.com/problems/sum-of-two-integers/)
- [ ] [Divide Two Integers](https://leetcode.com/problems/divide-two-integers/)

---

## 04 · Sorting & Binary Search — `04-Sorting-Searching/`

🟢 **L1 Write the classics yourself**
- [ ] Selection sort
- [ ] Bubble sort
- [ ] Insertion sort
- [ ] Merge sort
- [ ] Quick sort
- [ ] [Sort an Array](https://leetcode.com/problems/sort-an-array/) (submit your merge sort here)
- [ ] [Binary Search](https://leetcode.com/problems/binary-search/)

🟡 **L2 Easy**
- [ ] [Search Insert Position](https://leetcode.com/problems/search-insert-position/)
- [ ] [First Bad Version](https://leetcode.com/problems/first-bad-version/)
- [ ] [Guess Number Higher or Lower](https://leetcode.com/problems/guess-number-higher-or-lower/)
- [ ] [Sqrt(x)](https://leetcode.com/problems/sqrtx/)

🟠 **L3 Medium**
- [ ] [Find First and Last Position of Element in Sorted Array](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/)
- [ ] [Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/)
- [ ] [Find Minimum in Rotated Sorted Array](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/)
- [ ] [Single Element in a Sorted Array](https://leetcode.com/problems/single-element-in-a-sorted-array/)
- [ ] [Find Peak Element](https://leetcode.com/problems/find-peak-element/)
- [ ] [Search a 2D Matrix](https://leetcode.com/problems/search-a-2d-matrix/)
- [ ] [Koko Eating Bananas](https://leetcode.com/problems/koko-eating-bananas/) (binary search on answer)
- [ ] [Minimum Number of Days to Make m Bouquets](https://leetcode.com/problems/minimum-number-of-days-to-make-m-bouquets/)
- [ ] [Capacity To Ship Packages Within D Days](https://leetcode.com/problems/capacity-to-ship-packages-within-d-days/)

🔴 **L4 Hard**
- [ ] [Split Array Largest Sum](https://leetcode.com/problems/split-array-largest-sum/)
- [ ] [Reverse Pairs](https://leetcode.com/problems/reverse-pairs/) (merge sort trick)
- [ ] [Median of Two Sorted Arrays](https://leetcode.com/problems/median-of-two-sorted-arrays/)

---

## 05 · Two Pointers & Sliding Window — `05-Two-Pointers-Sliding-Window/`

🟡 **L2 Easy**
- [ ] [Remove Element](https://leetcode.com/problems/remove-element/)
- [ ] [Squares of a Sorted Array](https://leetcode.com/problems/squares-of-a-sorted-array/)
- [ ] [Is Subsequence](https://leetcode.com/problems/is-subsequence/)
- [ ] [Maximum Average Subarray I](https://leetcode.com/problems/maximum-average-subarray-i/)

🟠 **L3 Medium**
- [ ] [Two Sum II - Input Array Is Sorted](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/)
- [ ] [3Sum](https://leetcode.com/problems/3sum/)
- [ ] [4Sum](https://leetcode.com/problems/4sum/)
- [ ] [Container With Most Water](https://leetcode.com/problems/container-with-most-water/)
- [ ] [Longest Substring Without Repeating Characters](https://leetcode.com/problems/longest-substring-without-repeating-characters/)
- [ ] [Max Consecutive Ones III](https://leetcode.com/problems/max-consecutive-ones-iii/)
- [ ] [Fruit Into Baskets](https://leetcode.com/problems/fruit-into-baskets/)
- [ ] [Longest Repeating Character Replacement](https://leetcode.com/problems/longest-repeating-character-replacement/)
- [ ] [Permutation in String](https://leetcode.com/problems/permutation-in-string/)
- [ ] [Binary Subarrays With Sum](https://leetcode.com/problems/binary-subarrays-with-sum/)
- [ ] [Number of Substrings Containing All Three Characters](https://leetcode.com/problems/number-of-substrings-containing-all-three-characters/)

🔴 **L4 Hard**
- [ ] [Trapping Rain Water](https://leetcode.com/problems/trapping-rain-water/)
- [ ] [Minimum Window Substring](https://leetcode.com/problems/minimum-window-substring/)
- [ ] [Sliding Window Maximum](https://leetcode.com/problems/sliding-window-maximum/) (deque)
- [ ] [Subarrays with K Different Integers](https://leetcode.com/problems/subarrays-with-k-different-integers/)

---

## 06 · Hashing — `06-Hashing/`

🟡 **L2 Easy**
- [ ] [Two Sum](https://leetcode.com/problems/two-sum/)
- [ ] [Contains Duplicate](https://leetcode.com/problems/contains-duplicate/)
- [ ] [Intersection of Two Arrays II](https://leetcode.com/problems/intersection-of-two-arrays-ii/)
- [ ] [First Unique Character in a String](https://leetcode.com/problems/first-unique-character-in-a-string/)
- [ ] [Ransom Note](https://leetcode.com/problems/ransom-note/)
- [ ] [Word Pattern](https://leetcode.com/problems/word-pattern/)
- [ ] [Design HashMap](https://leetcode.com/problems/design-hashmap/)

🟠 **L3 Medium**
- [ ] [Longest Consecutive Sequence](https://leetcode.com/problems/longest-consecutive-sequence/)
- [ ] [Top K Frequent Elements](https://leetcode.com/problems/top-k-frequent-elements/)
- [ ] [Valid Sudoku](https://leetcode.com/problems/valid-sudoku/)
- [ ] [Subarray Sum Equals K](https://leetcode.com/problems/subarray-sum-equals-k/) (prefix sum + map)
- [ ] [Contiguous Array](https://leetcode.com/problems/contiguous-array/)
- [ ] [Count Number of Nice Subarrays](https://leetcode.com/problems/count-number-of-nice-subarrays/)

🔴 **L4 Hard**
- [ ] [Max Points on a Line](https://leetcode.com/problems/max-points-on-a-line/)

---

## 07 · Recursion & Backtracking — `07-Recursion-Backtracking/`

🟢 **L1 Basics**
- [ ] Print 1 to N and N to 1 using recursion
- [ ] Sum of first N numbers using recursion
- [ ] Factorial using recursion
- [ ] [Fibonacci Number](https://leetcode.com/problems/fibonacci-number/)
- [ ] Reverse an array using recursion
- [ ] Check palindrome string using recursion

🟠 **L3 Medium**
- [ ] [Subsets](https://leetcode.com/problems/subsets/)
- [ ] [Subsets II](https://leetcode.com/problems/subsets-ii/)
- [ ] [Permutations](https://leetcode.com/problems/permutations/)
- [ ] [Generate Parentheses](https://leetcode.com/problems/generate-parentheses/)
- [ ] [Combination Sum](https://leetcode.com/problems/combination-sum/)
- [ ] [Combination Sum II](https://leetcode.com/problems/combination-sum-ii/)
- [ ] [Combination Sum III](https://leetcode.com/problems/combination-sum-iii/)
- [ ] [Letter Combinations of a Phone Number](https://leetcode.com/problems/letter-combinations-of-a-phone-number/)
- [ ] [Palindrome Partitioning](https://leetcode.com/problems/palindrome-partitioning/)
- [ ] [Word Search](https://leetcode.com/problems/word-search/)

🔴 **L4 Hard**
- [ ] [N-Queens](https://leetcode.com/problems/n-queens/)
- [ ] [Sudoku Solver](https://leetcode.com/problems/sudoku-solver/)
- [ ] [Word Break II](https://leetcode.com/problems/word-break-ii/)
- [ ] [Expression Add Operators](https://leetcode.com/problems/expression-add-operators/)

---

## 08 · Linked List — `08-Linked-List/`

🟢 **L1 Basics**
- [ ] Build your own `Node` class: insert at head/tail, delete, search, print
- [ ] [Middle of the Linked List](https://leetcode.com/problems/middle-of-the-linked-list/)
- [ ] [Delete Node in a Linked List](https://leetcode.com/problems/delete-node-in-a-linked-list/)
- [ ] [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) (iterative and recursive)

🟡 **L2 Easy**
- [ ] [Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/)
- [ ] [Linked List Cycle](https://leetcode.com/problems/linked-list-cycle/)
- [ ] [Palindrome Linked List](https://leetcode.com/problems/palindrome-linked-list/)
- [ ] [Intersection of Two Linked Lists](https://leetcode.com/problems/intersection-of-two-linked-lists/)
- [ ] [Remove Duplicates from Sorted List](https://leetcode.com/problems/remove-duplicates-from-sorted-list/)

🟠 **L3 Medium**
- [ ] [Design Linked List](https://leetcode.com/problems/design-linked-list/)
- [ ] [Linked List Cycle II](https://leetcode.com/problems/linked-list-cycle-ii/)
- [ ] [Remove Nth Node From End of List](https://leetcode.com/problems/remove-nth-node-from-end-of-list/)
- [ ] [Delete the Middle Node of a Linked List](https://leetcode.com/problems/delete-the-middle-node-of-a-linked-list/)
- [ ] [Odd Even Linked List](https://leetcode.com/problems/odd-even-linked-list/)
- [ ] [Add Two Numbers](https://leetcode.com/problems/add-two-numbers/)
- [ ] [Rotate List](https://leetcode.com/problems/rotate-list/)
- [ ] [Sort List](https://leetcode.com/problems/sort-list/)
- [ ] [Copy List with Random Pointer](https://leetcode.com/problems/copy-list-with-random-pointer/)
- [ ] [LRU Cache](https://leetcode.com/problems/lru-cache/)

🔴 **L4 Hard**
- [ ] [Reverse Nodes in k-Group](https://leetcode.com/problems/reverse-nodes-in-k-group/)
- [ ] [Merge k Sorted Lists](https://leetcode.com/problems/merge-k-sorted-lists/)
- [ ] [LFU Cache](https://leetcode.com/problems/lfu-cache/)

---

## 09 · Stack & Queue — `09-Stack-Queue/`

🟢 **L1 Basics**
- [ ] Implement a stack using an array (push, pop, peek)
- [ ] Implement a queue using an array (enqueue, dequeue)
- [ ] [Implement Queue using Stacks](https://leetcode.com/problems/implement-queue-using-stacks/)
- [ ] [Implement Stack using Queues](https://leetcode.com/problems/implement-stack-using-queues/)

🟡 **L2 Easy**
- [ ] [Valid Parentheses](https://leetcode.com/problems/valid-parentheses/)
- [ ] [Baseball Game](https://leetcode.com/problems/baseball-game/)
- [ ] [Next Greater Element I](https://leetcode.com/problems/next-greater-element-i/) (monotonic stack)

🟠 **L3 Medium**
- [ ] [Min Stack](https://leetcode.com/problems/min-stack/)
- [ ] [Evaluate Reverse Polish Notation](https://leetcode.com/problems/evaluate-reverse-polish-notation/)
- [ ] [Next Greater Element II](https://leetcode.com/problems/next-greater-element-ii/)
- [ ] [Daily Temperatures](https://leetcode.com/problems/daily-temperatures/)
- [ ] [Online Stock Span](https://leetcode.com/problems/online-stock-span/)
- [ ] [Asteroid Collision](https://leetcode.com/problems/asteroid-collision/)
- [ ] [Decode String](https://leetcode.com/problems/decode-string/)
- [ ] [Remove K Digits](https://leetcode.com/problems/remove-k-digits/)
- [ ] [Sum of Subarray Minimums](https://leetcode.com/problems/sum-of-subarray-minimums/)

🔴 **L4 Hard**
- [ ] [Largest Rectangle in Histogram](https://leetcode.com/problems/largest-rectangle-in-histogram/)
- [ ] [Maximal Rectangle](https://leetcode.com/problems/maximal-rectangle/)
- [ ] [Basic Calculator](https://leetcode.com/problems/basic-calculator/)

---

## 10 · Trees & BST — `10-Trees/`

🟢 **L1 Traversals**
- [ ] [Binary Tree Preorder Traversal](https://leetcode.com/problems/binary-tree-preorder-traversal/)
- [ ] [Binary Tree Inorder Traversal](https://leetcode.com/problems/binary-tree-inorder-traversal/)
- [ ] [Binary Tree Postorder Traversal](https://leetcode.com/problems/binary-tree-postorder-traversal/)
- [ ] [Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/)

🟡 **L2 Easy**
- [ ] [Maximum Depth of Binary Tree](https://leetcode.com/problems/maximum-depth-of-binary-tree/)
- [ ] [Same Tree](https://leetcode.com/problems/same-tree/)
- [ ] [Invert Binary Tree](https://leetcode.com/problems/invert-binary-tree/)
- [ ] [Symmetric Tree](https://leetcode.com/problems/symmetric-tree/)
- [ ] [Balanced Binary Tree](https://leetcode.com/problems/balanced-binary-tree/)
- [ ] [Diameter of Binary Tree](https://leetcode.com/problems/diameter-of-binary-tree/)
- [ ] [Path Sum](https://leetcode.com/problems/path-sum/)
- [ ] [Count Complete Tree Nodes](https://leetcode.com/problems/count-complete-tree-nodes/)
- [ ] [Search in a Binary Search Tree](https://leetcode.com/problems/search-in-a-binary-search-tree/)

🟠 **L3 Medium**
- [ ] [Binary Tree Zigzag Level Order Traversal](https://leetcode.com/problems/binary-tree-zigzag-level-order-traversal/)
- [ ] [Binary Tree Right Side View](https://leetcode.com/problems/binary-tree-right-side-view/)
- [ ] [Maximum Width of Binary Tree](https://leetcode.com/problems/maximum-width-of-binary-tree/)
- [ ] [Lowest Common Ancestor of a Binary Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-tree/)
- [ ] [Construct Binary Tree from Preorder and Inorder Traversal](https://leetcode.com/problems/construct-binary-tree-from-preorder-and-inorder-traversal/)
- [ ] [Flatten Binary Tree to Linked List](https://leetcode.com/problems/flatten-binary-tree-to-linked-list/)
- [ ] [All Nodes Distance K in Binary Tree](https://leetcode.com/problems/all-nodes-distance-k-in-binary-tree/)
- [ ] [Insert into a Binary Search Tree](https://leetcode.com/problems/insert-into-a-binary-search-tree/)
- [ ] [Delete Node in a BST](https://leetcode.com/problems/delete-node-in-a-bst/)
- [ ] [Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree/)
- [ ] [Kth Smallest Element in a BST](https://leetcode.com/problems/kth-smallest-element-in-a-bst/)
- [ ] [Lowest Common Ancestor of a Binary Search Tree](https://leetcode.com/problems/lowest-common-ancestor-of-a-binary-search-tree/)
- [ ] [Recover Binary Search Tree](https://leetcode.com/problems/recover-binary-search-tree/)

🔴 **L4 Hard**
- [ ] [Vertical Order Traversal of a Binary Tree](https://leetcode.com/problems/vertical-order-traversal-of-a-binary-tree/)
- [ ] [Binary Tree Maximum Path Sum](https://leetcode.com/problems/binary-tree-maximum-path-sum/)
- [ ] [Serialize and Deserialize Binary Tree](https://leetcode.com/problems/serialize-and-deserialize-binary-tree/)

---

## 11 · Heap / Priority Queue — `11-Heap/`

🟢 **L1 Basics**
- [ ] Implement a min-heap yourself (insert, extract-min, heapify)

🟡 **L2 Easy**
- [ ] [Kth Largest Element in a Stream](https://leetcode.com/problems/kth-largest-element-in-a-stream/)
- [ ] [Last Stone Weight](https://leetcode.com/problems/last-stone-weight/)
- [ ] [Relative Ranks](https://leetcode.com/problems/relative-ranks/)

🟠 **L3 Medium**
- [ ] [Kth Largest Element in an Array](https://leetcode.com/problems/kth-largest-element-in-an-array/)
- [ ] [K Closest Points to Origin](https://leetcode.com/problems/k-closest-points-to-origin/)
- [ ] [Task Scheduler](https://leetcode.com/problems/task-scheduler/)
- [ ] [Hand of Straights](https://leetcode.com/problems/hand-of-straights/)
- [ ] [Reorganize String](https://leetcode.com/problems/reorganize-string/)

🔴 **L4 Hard**
- [ ] [Find Median from Data Stream](https://leetcode.com/problems/find-median-from-data-stream/)
- [ ] [Sliding Window Median](https://leetcode.com/problems/sliding-window-median/)
- [ ] [IPO](https://leetcode.com/problems/ipo/)

---

## 12 · Greedy — `12-Greedy/`

🟡 **L2 Easy**
- [ ] [Assign Cookies](https://leetcode.com/problems/assign-cookies/)
- [ ] [Lemonade Change](https://leetcode.com/problems/lemonade-change/)
- [ ] [Maximum Units on a Truck](https://leetcode.com/problems/maximum-units-on-a-truck/)

🟠 **L3 Medium**
- [ ] [Jump Game](https://leetcode.com/problems/jump-game/)
- [ ] [Jump Game II](https://leetcode.com/problems/jump-game-ii/)
- [ ] [Gas Station](https://leetcode.com/problems/gas-station/)
- [ ] [Partition Labels](https://leetcode.com/problems/partition-labels/)
- [ ] [Valid Parenthesis String](https://leetcode.com/problems/valid-parenthesis-string/)
- [ ] [Insert Interval](https://leetcode.com/problems/insert-interval/)
- [ ] [Non-overlapping Intervals](https://leetcode.com/problems/non-overlapping-intervals/)
- [ ] [Minimum Number of Arrows to Burst Balloons](https://leetcode.com/problems/minimum-number-of-arrows-to-burst-balloons/)

🔴 **L4 Hard**
- [ ] [Candy](https://leetcode.com/problems/candy/)
- [ ] [Minimum Number of Taps to Open to Water a Garden](https://leetcode.com/problems/minimum-number-of-taps-to-open-to-water-a-garden/)

---

## 13 · Graphs — `13-Graphs/`

🟢 **L1 Basics**
- [ ] Build an adjacency list from an edge list
- [ ] BFS traversal
- [ ] DFS traversal
- [ ] [Find if Path Exists in Graph](https://leetcode.com/problems/find-if-path-exists-in-graph/)
- [ ] [Find the Town Judge](https://leetcode.com/problems/find-the-town-judge/)
- [ ] [Flood Fill](https://leetcode.com/problems/flood-fill/)

🟠 **L3 Medium — BFS / DFS**
- [ ] [Number of Islands](https://leetcode.com/problems/number-of-islands/)
- [ ] [Number of Provinces](https://leetcode.com/problems/number-of-provinces/)
- [ ] [Rotting Oranges](https://leetcode.com/problems/rotting-oranges/)
- [ ] [01 Matrix](https://leetcode.com/problems/01-matrix/)
- [ ] [Surrounded Regions](https://leetcode.com/problems/surrounded-regions/)
- [ ] [Number of Enclaves](https://leetcode.com/problems/number-of-enclaves/)
- [ ] [Clone Graph](https://leetcode.com/problems/clone-graph/)
- [ ] [Is Graph Bipartite?](https://leetcode.com/problems/is-graph-bipartite/)

🟠 **L3 Medium — Topological sort**
- [ ] [Course Schedule](https://leetcode.com/problems/course-schedule/)
- [ ] [Course Schedule II](https://leetcode.com/problems/course-schedule-ii/)
- [ ] [Find Eventual Safe States](https://leetcode.com/problems/find-eventual-safe-states/)

🟠 **L3 Medium — Shortest paths, Union-Find, MST**
- [ ] [Network Delay Time](https://leetcode.com/problems/network-delay-time/) (Dijkstra)
- [ ] [Path With Minimum Effort](https://leetcode.com/problems/path-with-minimum-effort/)
- [ ] [Cheapest Flights Within K Stops](https://leetcode.com/problems/cheapest-flights-within-k-stops/) (Bellman-Ford idea)
- [ ] [Find the City With the Smallest Number of Neighbors at a Threshold Distance](https://leetcode.com/problems/find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/) (Floyd-Warshall)
- [ ] [Redundant Connection](https://leetcode.com/problems/redundant-connection/) (Union-Find)
- [ ] [Number of Operations to Make Network Connected](https://leetcode.com/problems/number-of-operations-to-make-network-connected/)
- [ ] [Accounts Merge](https://leetcode.com/problems/accounts-merge/)
- [ ] [Min Cost to Connect All Points](https://leetcode.com/problems/min-cost-to-connect-all-points/) (Prim / Kruskal)

🔴 **L4 Hard**
- [ ] [Word Ladder](https://leetcode.com/problems/word-ladder/)
- [ ] [Swim in Rising Water](https://leetcode.com/problems/swim-in-rising-water/)
- [ ] [Making A Large Island](https://leetcode.com/problems/making-a-large-island/)
- [ ] [Critical Connections in a Network](https://leetcode.com/problems/critical-connections-in-a-network/) (bridges)

---

## 14 · Dynamic Programming — `14-Dynamic-Programming/`

Solve each one in 3 steps: recursion → memoization → tabulation.

🟡 **L2 Easy**
- [ ] [Climbing Stairs](https://leetcode.com/problems/climbing-stairs/)
- [ ] [N-th Tribonacci Number](https://leetcode.com/problems/n-th-tribonacci-number/)
- [ ] [Min Cost Climbing Stairs](https://leetcode.com/problems/min-cost-climbing-stairs/)

🟠 **L3 Medium — 1D**
- [ ] [House Robber](https://leetcode.com/problems/house-robber/)
- [ ] [House Robber II](https://leetcode.com/problems/house-robber-ii/)
- [ ] [Decode Ways](https://leetcode.com/problems/decode-ways/)
- [ ] [Word Break](https://leetcode.com/problems/word-break/)
- [ ] [Longest Increasing Subsequence](https://leetcode.com/problems/longest-increasing-subsequence/)

🟠 **L3 Medium — Grids**
- [ ] [Unique Paths](https://leetcode.com/problems/unique-paths/)
- [ ] [Unique Paths II](https://leetcode.com/problems/unique-paths-ii/)
- [ ] [Minimum Path Sum](https://leetcode.com/problems/minimum-path-sum/)
- [ ] [Triangle](https://leetcode.com/problems/triangle/)
- [ ] [Minimum Falling Path Sum](https://leetcode.com/problems/minimum-falling-path-sum/)

🟠 **L3 Medium — Subsets / knapsack**
- [ ] [Partition Equal Subset Sum](https://leetcode.com/problems/partition-equal-subset-sum/)
- [ ] [Target Sum](https://leetcode.com/problems/target-sum/)
- [ ] [Coin Change](https://leetcode.com/problems/coin-change/)
- [ ] [Coin Change II](https://leetcode.com/problems/coin-change-ii/)

🟠 **L3 Medium — Strings & stocks**
- [ ] [Longest Common Subsequence](https://leetcode.com/problems/longest-common-subsequence/)
- [ ] [Longest Palindromic Subsequence](https://leetcode.com/problems/longest-palindromic-subsequence/)
- [ ] [Delete Operation for Two Strings](https://leetcode.com/problems/delete-operation-for-two-strings/)
- [ ] [Edit Distance](https://leetcode.com/problems/edit-distance/)
- [ ] [Best Time to Buy and Sell Stock II](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/)
- [ ] [Best Time to Buy and Sell Stock with Cooldown](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-with-cooldown/)

🔴 **L4 Hard**
- [ ] [Best Time to Buy and Sell Stock III](https://leetcode.com/problems/best-time-to-buy-and-sell-stock-iii/)
- [ ] [Distinct Subsequences](https://leetcode.com/problems/distinct-subsequences/)
- [ ] [Wildcard Matching](https://leetcode.com/problems/wildcard-matching/)
- [ ] [Regular Expression Matching](https://leetcode.com/problems/regular-expression-matching/)
- [ ] [Palindrome Partitioning II](https://leetcode.com/problems/palindrome-partitioning-ii/)
- [ ] [Longest Increasing Path in a Matrix](https://leetcode.com/problems/longest-increasing-path-in-a-matrix/)
- [ ] [Burst Balloons](https://leetcode.com/problems/burst-balloons/)

---

## 15 · Advanced: Trie, Union-Find, Segment Tree — `15-Advanced/`

🟠 **L3 Medium**
- [ ] [Implement Trie (Prefix Tree)](https://leetcode.com/problems/implement-trie-prefix-tree/)
- [ ] [Design Add and Search Words Data Structure](https://leetcode.com/problems/design-add-and-search-words-data-structure/)
- [ ] [Maximum XOR of Two Numbers in an Array](https://leetcode.com/problems/maximum-xor-of-two-numbers-in-an-array/)
- [ ] [Satisfiability of Equality Equations](https://leetcode.com/problems/satisfiability-of-equality-equations/)
- [ ] [Range Sum Query - Mutable](https://leetcode.com/problems/range-sum-query-mutable/) (segment tree / Fenwick tree)

🔴 **L4 Hard**
- [ ] [Word Search II](https://leetcode.com/problems/word-search-ii/)
- [ ] [Palindrome Pairs](https://leetcode.com/problems/palindrome-pairs/)
- [ ] [Count of Smaller Numbers After Self](https://leetcode.com/problems/count-of-smaller-numbers-after-self/)
