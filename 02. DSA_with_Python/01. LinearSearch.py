
def linear_search(arr, target):
    arr_size = len(arr)
    for index in range(0, arr_size):
        if (arr[index] == target):
            return index

    return  -1
          
my_list = [2, 7, 9, 0, 33, 56, 78]
target = 33


result = linear_search(my_list, target)
print(result)
