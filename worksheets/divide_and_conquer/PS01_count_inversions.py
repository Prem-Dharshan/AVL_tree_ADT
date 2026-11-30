def inversion(A):

    if len(A) <= 1:
        return A, 0
    else:
        mid = len(A) // 2
        B = A[:mid]
        C = A[mid:]

        B, bi = inversion(B)
        C, ci = inversion(C)

        I = []
        i = j = 0

        inv = bi + ci

        while len(B) > i and len(C) > j:

            if B[i] <= C[j]:
                I.append(B[i])
                i += 1
            else:
                I.append(C[j])  # Fixed this line
                j += 1
                inv += len(B) - i  # Fixed this line

        I += B[i:]
        I += C[j:]

    return I, inv

def main():
    arr = [2, 4, 1, 3, 5]
    result, inversions = inversion(arr)
    print("Sorted array:", result)
    print("Number of inversions:", inversions)

if __name__ == '__main__':
    main()
