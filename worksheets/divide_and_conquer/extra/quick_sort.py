from typing import List

def quick_sort(A: List, l: int, r: int) -> None:

    if (l < r):
        s = partition(A, l, r)
        quick_sort(A, l, s-1)
        quick_sort(A, s+1, r)

    return None

def partition(A: list, l: int, r: int):

    p = A[r]
    i = l - 1

    for j in range(l, r):
        if A[j] <= p:
            i += 1
            A[i], A[j] = A[j], A[i]

    A[i + 1], A[r] = A[r], A[i+1]

    return i + 1

def main():
    data = [1, 7, 4, 1, 10, 9, -2]
    print("Unsorted Array")
    print(data)
    
    size = len(data)
    
    quick_sort(data, 0, size - 1)
    
    print('Sorted Array in Ascending Order:')
    print(data)

if __name__ == '__main__':
    main()
