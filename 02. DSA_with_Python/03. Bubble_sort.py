def bubble_sort(arr):
    size = len(arr) -1 
    for lesses in range(size):
        for i in range(0, size):
            if (arr[i] > arr[i+1]):
                arr[i], arr[i+1] = arr[i+1], arr[i]

    return -1

unsorted_list = [2, 90,56,22,1,0 ,45,79]
sorted_list = bubble_sort(unsorted_list)
print(sorted_list)