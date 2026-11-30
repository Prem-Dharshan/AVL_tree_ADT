from typing import List

def binary_search(arr: List, l, r, x):

    if r >= l: 
        mid = l + (r-l)//2

        if arr[mid] == x: return mid
        elif arr[mid] > x: return binary_search(arr, l, mid-1, x)
        else: return binary_search(arr, mid+1, r, x)
    else:
        return -1

def main():
    arr = [2, 3, 4, 10, 40]
    x = 100
     
    # Function call
    result = binary_search(arr, 0, len(arr)-1, x)
     
    if result != -1:
        print("Element is present at index", result)
    else:
        print("Element is not present in array")

if __name__ == '__main__':
    main()