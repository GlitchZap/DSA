# FOR SORTED ARRAY ONLY
def removeDuplicate(arr):
    if len(arr) < 2:
        raise ValueError("List is Empty")
    
    i = 0
    for j in range(1,len(arr)):
        if arr[i] != arr[j]:
            arr[i+1] = arr[j]
            i+=1
    return i+1

arr = list(map(int, input("Enter the array :").split()))
result = removeDuplicate(arr)
print("Array after removing duplicates:", arr[:result])
print("No. of unique elements in Array : ", result)
