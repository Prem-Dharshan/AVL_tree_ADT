# Divide and Conquer

Worksheet 4. The worksheet: [`worksheet_4_divide_and_conquer.pdf`](worksheet_4_divide_and_conquer.pdf).

## Index

| # | Problem | Solution | Status |
|---|---|---|---|
| 1 | Count inversions | [`PS01_count_inversions.py`](PS01_count_inversions.py) | Syntax OK |
| 2 | Minimum P with trailing factors of 5 | not attempted | – |
| 3 | Specialty of a sequence | not attempted | – |
| 4 | Smallest absent number above X | not attempted | – |
| 5 | Pebbles and ribbon | not attempted | – |

## Questions

### 1. Count inversions

Let A[0..n − 1] be an array of n real numbers. A pair (A[i], A[j]) is said to be an inversion if these numbers are out of order, i.e., i < j but A[i] > A[j]. Design an O(n log n) algorithm for counting the number of inversions.

**Answer:** [`PS01_count_inversions.py`](PS01_count_inversions.py) — Syntax OK.

### 2. Minimum P with trailing factors of 5

You are given an integer N. Write a program to find a minimum number P such that 1 ≤ X ≤ P, ∑F(X) ≥ N (where F(X) represents the number of times X can be divided by 5).

*Not attempted.*

### 3. Specialty of a sequence

You are given a sequence A of length n and a number k. A number A[l] is special if there exists a contiguous subarray that contains exactly k numbers that are strictly greater than A[l]. The specialty of a sequence is the sum of special numbers that are available in the sequence. Your task is to determine the specialty of the provided sequence.

*Not attempted.*

### 4. Smallest absent number above X

You are given an array A of length N. For any given integer X, you need to find an integer Z strictly greater than X such that Z is not present in the array A. You need to minimise the value of Z.

*Not attempted.*

### 5. Pebbles and ribbon

Given 2 x N pebbles of N different colors, where there exists exactly 2 pebbles of each color, you need to arrange these pebbles in some order on a table. You may consider the table as an infinite 2D plane. The pebbles need to be placed under some restrictions: You can place a pebble of color X, at a coordinate (X,Y) such that Y is not equal to X, and there exist 2 pebbles of color Y. In short consider you place a pebble of color i at co-ordinate (X,Y). Here, it is necessary that (i=X) and (i != Y) there exist some other pebbles of color equal to Y.

Now, you need to enclose this arrangement within a boundary, made by a ribbon. Considering that each unit of the ribbon costs M, you need to find the minimum cost in order to make a boundary which encloses any possible arrangement of the pebbles. The ribbon is sold only in units (not in further fractions).

Input format: the first line consists of an integer T denoting the number of test cases. The first line of each test case consists of two space separated integers denoting N and M. The next line consists of N space separated integers, where the ith integer is A[i] and denotes that we have been given exactly 2 pebbles of color equal to A[i]. It is guaranteed that A[i] != A[j], if i != j.

Output format: print the minimum cost as asked in the problem in a separate line for each test case.

*Not attempted.*

## Other programs in this folder

Not answers to a worksheet question.

| File | Status |
|---|---|
| [`extra/merge_sort.py`](extra/merge_sort.py) | Syntax OK |
| [`extra/quick_sort.py`](extra/quick_sort.py) | Syntax OK |
| [`extra/binary_search.py`](extra/binary_search.py) | Syntax OK |
| [`extra/dft_dst_dct_energy.py`](extra/dft_dst_dct_energy.py) | Syntax OK |

## Documents

| File | Note |
|---|---|
| [`worksheet_4_divide_and_conquer.pdf`](worksheet_4_divide_and_conquer.pdf) | The worksheet. |
| [`worksheet_4_divide_and_conquer_02.pdf`](worksheet_4_divide_and_conquer_02.pdf) | A second, hand-worked sheet (divide and conquer, dynamic programming, greedy, backtracking, branch and bound). No code. |

"Syntax OK" means the file compiles or parses (a syntax check only, the programs read from the keyboard); "Draft" means it does not yet.
