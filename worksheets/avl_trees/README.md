# AVL Trees

Worksheet 2. The worksheet: [`worksheet_2_avl_trees.pdf`](worksheet_2_avl_trees.pdf).

[`AVL_tree.h`](AVL_tree.h) and [`AVL_tree.cpp`](AVL_tree.cpp) are the finished templated AVL tree (version 1.0) with its test driver [`main.cpp`](main.cpp). An earlier, smaller attempt is kept in [`first_attempt/`](first_attempt) (it includes `AVL_Tree.h` with a capital T, so it does not build on a case-sensitive file system). [`avl_insertion_algorithm.pdf`](avl_insertion_algorithm.pdf) is a reference note on AVL insertion.

## Index

| # | Problem | Solution | Status |
|---|---|---|---|
| 1 | AVL insertion with rotations | [`main.cpp`](main.cpp) | Syntax OK |
| 2 | AVL operations | [`main.cpp`](main.cpp) | Syntax OK |
| 3 | Merge two BSTs | not attempted | – |
| 4 | Convert one BST into another | not attempted | – |

## Questions

### 1. AVL insertion with rotations

Insert a given sequence of numbers in an initially empty AVL tree. Display the resulting binary tree after each step. If you have to rotate the tree after inserting an element, display the tree after each rotation.

**Answer:** [`main.cpp`](main.cpp) — Syntax OK. Uses the AVL tree class in `AVL_tree.h` / `AVL_tree.cpp`: inserts a sequence, prints the tree after each step, then deletes in the same order.

### 2. AVL operations

Create a AVL search tree and perform the following operations on it.

- (a) Delete the node with minimum value in the tree
- (b) Delete a node with only left child
- (c) Delete the root node
- (d) Finding an element
- (e) Traverse the tree in inorder
- (f) Find the height of the tree
- (g) Return a list of all keys in a tree between a and b
- (h) Count the number of leaves

**Answer:** [`main.cpp`](main.cpp) — Syntax OK. The same class provides insertion, deletion (including minimum and root), traversals, height and search; see `AVL_tree.h`.

### 3. Merge two BSTs

You are given two binary search trees (not necessarily balanced). Design an algorithm that merges the two given trees into a balanced binary search tree in linear time.

*Not attempted.*

### 4. Convert one BST into another

Given two binary search trees, design a generic algorithm that uses left and right rotations to convert one binary search tree into another binary search tree.

*Not attempted.*

## Documents

| File | Note |
|---|---|
| [`worksheet_2_avl_trees.pdf`](worksheet_2_avl_trees.pdf) | The worksheet. |

"Syntax OK" means the file compiles or parses (a syntax check only, the programs read from the keyboard); "Draft" means it does not yet.
