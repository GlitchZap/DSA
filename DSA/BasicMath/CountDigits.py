def Count(num):
    # num = abs(num)
    cnt = 0
    while num > 0:
        lastdigit = num%10
        cnt += 1
        num = num // 10
    return cnt

num = int(input("Enter the number :"))
result = Count(num)
print("The no. of digits :", result)