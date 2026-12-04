
def selection_sort(arr):
    size = len(arr)

    for i in range(0, size):
        min_index = i
        for j in range (i+1, size):
            if( arr[j]<arr[min_index]):
               min_index = j

    
        arr[i], arr[min_index] = arr[min_index], arr[i]
    
    return arr

unsorted_list = [12, 25, 11, 34, 90, 22]
sorted_list = selection_sort(unsorted_list)
print(sorted_list)