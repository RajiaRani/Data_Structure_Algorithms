
def binary_search(arr, target):
    arr_size = len(arr)
    start = 0
    end = arr_size -1

    while (start<=end):
        mid = (start+end)//2
        if (arr[mid] == target):
            return mid
        elif ( arr[mid]<target):
            start = mid +1
        elif(arr[mid]>target):
             end = mid -1

    return -1
 
sorted_list = [0,1,2,2,3, 4, 5, 7, 8, 9, 12,13]
target = 3
result = binary_search(sorted_list, target)
print(result)
