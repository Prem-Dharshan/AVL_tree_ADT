# Greedy Approach

Worksheet 5. The worksheet: [`worksheet_5_greedy_approach.pdf`](worksheet_5_greedy_approach.pdf).

## Index

| # | Problem | Solution | Status |
|---|---|---|---|
| 1 | Largest coprime | [`PS01_largest_coprime.py`](PS01_largest_coprime.py) | Syntax OK |
| 2 | Row with the maximum binary value | [`PS02_max_binary_row.py`](PS02_max_binary_row.py) | Syntax OK |
| 3 | Water connection | not attempted | – |
| 4 | Policeman and thief | [`PS04_policeman_and_thief.py`](PS04_policeman_and_thief.py) | Syntax OK |
| 5 | Activity selection | [`PS05_activity_selection.py`](PS05_activity_selection.py)<br>[`PS05_activity_selection_v2.cpp`](PS05_activity_selection_v2.cpp) | Syntax OK<br>Syntax OK |

## Questions

### 1. Largest coprime

You are provided an integer n. Your task is to determine the largest integer a such that a < n − 1 that is a coprime of n. This implies that gcd(a, n) = 1.

**Answer:** [`PS01_largest_coprime.py`](PS01_largest_coprime.py) — Syntax OK. Written with the number 10 in place of n (`gcd(i, 10)`), so it is only right for n = 10.

### 2. Row with the maximum binary value

N numbers were converted into their respective Binary form of M length and arranged in an N x M matrix. Your task is to find the index of row (1 based indexing) which contains the binary number with maximum value. If multiple rows have maximum value then print the row with minimum index.

**Answer:** [`PS02_max_binary_row.py`](PS02_max_binary_row.py) — Syntax OK.

### 3. Water connection

Every house in the colony has at most one pipe going into it and at most one pipe going out of it. Tanks and taps are to be installed in a manner such that every house with one outgoing pipe but no incoming pipe gets a tank installed on its roof and every house with only an incoming pipe and no outgoing pipe gets a tap.

Given two integers n and p denoting the number of houses and the number of pipes. The connections of pipe among the houses contain three input values: a_i, b_i, d_i denoting the pipe of diameter d_i from house a_i to house b_i, find out the efficient solution for the network using greedy approach.

The output will contain the number of pairs of tanks and taps t installed in first line and the next t lines contain three integers: house number of tank, house number of tap and the minimum diameter of pipe between them.

Example 1: Input `4 2 / 1 2 60 / 3 4 50`, output `2 / 1 2 60 / 3 4 50`. Connected components are 1->2 and 3->4.

Example 2: Input `9 6 / 7 4 98 / 5 9 72 / 4 6 10 / 2 8 22 / 9 7 17 / 3 1 66`, output `3 / 2 8 22 / 3 1 66 / 5 6 10`. Connected components are 3->1, 5->9->7->4->6 and 2->8.

*Not attempted.*

### 4. Policeman and thief

You are given an array of size n that has the following specifications:

- Each element in the array contains either a policeman or a thief.
- Each policeman can catch only one thief.
- A policeman cannot catch a thief who is more than K units away from the policeman.

Design a greedy algorithm to find the maximum number of thieves that can be caught.

Example: input arr[] = {'P', 'T', 'T', 'P', 'T'}, k = 1; output 2.

**Answer:** [`PS04_policeman_and_thief.py`](PS04_policeman_and_thief.py) — Syntax OK.

### 5. Activity selection

You are given n activities with their start and finish times. Select the maximum number of activities that can be performed by a single person, assuming that a person can only work on a single activity at a time.

Example: consider the following 3 activities sorted by finish time: start[] = {10, 12, 20}; finish[] = {20, 25, 30}. A person can perform at most two activities. The maximum set of activities that can be executed is {0, 2} [these are indexes in start[] and finish[]].

**Answer:** [`PS05_activity_selection.py`](PS05_activity_selection.py) — Syntax OK.

**Answer:** [`PS05_activity_selection_v2.cpp`](PS05_activity_selection_v2.cpp) — Syntax OK. C++ version of the same problem.

## Documents

| File | Note |
|---|---|
| [`worksheet_5_greedy_approach.pdf`](worksheet_5_greedy_approach.pdf) | The worksheet. |

"Syntax OK" means the file compiles or parses (a syntax check only, the programs read from the keyboard); "Draft" means it does not yet.
