def second_largest_element(arr):
    if len(arr) < 2:
        raise ValueError("Array must contain at least two elements")

    largest = arr[0]
    second = None

    for i in arr:
        if i > largest:
            second = largest
            largest = i
        elif i != largest:
            if second is None or i > second:
                second = i
    
    return second

arr = list(map(int, input("Enter the array :").split()))
result = second_largest_element(arr)
print("Second largest element:", result)