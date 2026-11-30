# Binary Search Trees

Worksheet 1. The worksheet: [`worksheet_1_binary_search_trees.pdf`](worksheet_1_binary_search_trees.pdf).

All five programs share the tree class in [`binsearchtree.h`](binsearchtree.h) and [`BST.cpp`](BST.cpp). Build one with `g++ PS01_bst_operations.cpp BST.cpp`.

## Index

| # | Problem | Solution | Status |
|---|---|---|---|
| 1 | BST operations | [`PS01_bst_operations.cpp`](PS01_bst_operations.cpp) | Syntax OK |
| 2 | Searches to find 10 | [`PS02_searches_to_find_10.cpp`](PS02_searches_to_find_10.cpp) | Syntax OK |
| 3 | Leaf count | [`PS03_leaf_count.cpp`](PS03_leaf_count.cpp) | Syntax OK |
| 4 | Level-order traversal | [`PS04_level_order_traversal.cpp`](PS04_level_order_traversal.cpp) | Syntax OK |
| 5 | Candies and classmates | [`PS05_candies_and_classmates.cpp`](PS05_candies_and_classmates.cpp) | Syntax OK |

## Questions

### 1. BST operations

Write a program to create a binary search tree such that, the first element is the root. The tree cannot contain duplicate values. Perform the following operations on the created tree:

- (a) Delete the node with minimum value in the tree
- (b) Finding an element
- (c) Finding the maximum element
- (d) Left child of the given node
- (e) Right child of the given node
- (f) Traverse the tree in inorder, preorder and postorder
- (g) Traverse the tree in level order

**Answer:** [`PS01_bst_operations.cpp`](PS01_bst_operations.cpp) — Syntax OK.

### 2. Searches to find 10

Build a BST with the numbers 1, 2, 3, 4, 5, 6, 7, 8, 9, 10. Add them in that order and find the number of searches would it take to find the number 10.

**Answer:** [`PS02_searches_to_find_10.cpp`](PS02_searches_to_find_10.cpp) — Syntax OK.

### 3. Leaf count

Implement a BST which returns a count of the number of leaf nodes in the tree. A leaf node is any node with empty left and right subtrees.

**Answer:** [`PS03_leaf_count.cpp`](PS03_leaf_count.cpp) — Syntax OK.

### 4. Level-order traversal

Implement a BST and traverse the tree in level-order.

**Answer:** [`PS04_level_order_traversal.cpp`](PS04_level_order_traversal.cpp) — Syntax OK.

### 5. Candies and classmates

You are the representative of the class and you are distributing candies to your classmates. Your class currently has N students. Every student in your class have not got the same number of candies. For example the i th student has received Ai candies. There are M more students in your class. Each of the M students who enters the class has to sit next to a student who has exactly the same number of candies. For each student, you have to comment ‘YES’ if they find a student with the same number of candies. Otherwise, comment ‘NO’.

**Answer:** [`PS05_candies_and_classmates.cpp`](PS05_candies_and_classmates.cpp) — Syntax OK.

## Documents

| File | Note |
|---|---|
| [`worksheet_1_binary_search_trees.pdf`](worksheet_1_binary_search_trees.pdf) | The worksheet. |

"Syntax OK" means the file compiles or parses (a syntax check only, the programs read from the keyboard); "Draft" means it does not yet.
