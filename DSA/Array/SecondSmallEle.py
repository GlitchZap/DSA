def second_smallest_element(arr):
    if len(arr) < 2:
        raise ValueError("Array must contain at least two elements")

    smallest = arr[0]
    second = None

    for i in arr:
        if i < smallest:
            second = smallest
            smallest = i
        elif i != smallest:
            if second is None or i < second:
                second = i
    
    return second

arr = list(map(int, input("Enter the array :").split()))
result = second_smallest_element(arr)
print("Second smallest element:", result)