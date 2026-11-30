from typing import List

def caught_thieves(arr: List[str], k: int) -> int:
    n = len(arr)
    tot = 0

    for i in range(n):
        if arr[i] == 'P':
            for j in range(max(0, i - k), min(n, i + k + 1)):
                if arr[j] == 'T':
                    tot += 1
                    arr[j] = 'C'
                    break

    return tot

def main() -> None:
    lst1: List[str] = ['P', 'T', 'T', 'P', 'T']
    k1: int = 2

    lst2: List[str] = ['T', 'T', 'P', 'P', 'T', 'P']
    k2: int = 2

    lst3: List[str] = ['P', 'T', 'P', 'T', 'T', 'P']
    k3 = 3

    lst4: List[str] = ['P', 'T', 'T', 'T', 'P', 'T', 'P', 'T', 'T'] # 3
    k4: int = 2

    lst5: List[str] = ['P', 'T', 'P', 'T', 'P', 'T', 'P', 'T', 'T'] # 4
    k5: int = 1

    lst6: List[str] = ['P', 'P', 'T', 'P', 'T', 'P', 'P', 'T', 'T', 'T'] # 4
    k6: int = 3

    lst7: List[str] = [] # 0
    k7: int = 2

    print(caught_thieves(lst1, k1))
    print(caught_thieves(lst2, k2))
    print(caught_thieves(lst3, k3))
    print(caught_thieves(lst4, k4))
    print(caught_thieves(lst5, k5))
    print(caught_thieves(lst6, k6))
    print(caught_thieves(lst7, k7))

if __name__ == "__main__":
    main()
