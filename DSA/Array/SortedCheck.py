def SortedCheck(arr):
    for i in range(1,len(arr)):
        if arr[i] >=  arr[i - 1]:
            pass
        else:
            return False
    return True

arr = list(map(int, input("Enter the array: ").split()))
result = SortedCheck(arr)
print(result)