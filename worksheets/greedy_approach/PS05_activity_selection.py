from typing import List

def sort_rel(list1: List, list2: List) -> List:

    for i in range(len(list2)):

        for j in range(len(list2)):

            if (list2[j] > list2[i]):

                list2[i], list2[j] = list2[j], list2[i]

                list1[i], list1[j] = list1[j], list1[i]

    return list1, list2
    
def main() -> None:

    start: List = [10, 12, 20]
    end: List = [20, 25, 30]
    print(start, end)
    
    start, end = sort_rel(start, end)
    print(start, end)

    activities = []

    for i in range(len(end)-1):

        if (end[i+1] > end[i]):

            activities += [(start[i], end[i])]
            
    print(activities)
    
    return None
    
if __name__ == '__main__':

    main()
