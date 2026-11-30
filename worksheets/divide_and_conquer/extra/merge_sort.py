from typing import List

def merge_sort(A: List):
    
    if (len(A) > 1):

        mid = len(A)//2
        
        B = A[:mid]
        C = A[mid:]

        merge_sort(B)
        merge_sort(C)

        i = j = k = 0

        while (i < len(B) and j < len(C)):

            if (B[i] <= C[j]):
                A[k] = B[i]
                i += 1
            else:
                A[k] = C[j]
                j += 1
            
            k += 1
        
        while (i < len(B)):
            A[k] = B[i]
            i += 1
            k += 1
        
        while (j < len(C)):
            A[k] = C[j]
            j += 1
            k += 1
        
def main():

    arr = [12, 11, 13, 5, 6, 7]
    print("Given array is", arr)
    merge_sort(arr)
    print("\nSorted array is ", arr)

if __name__ == '__main__':
    main()
