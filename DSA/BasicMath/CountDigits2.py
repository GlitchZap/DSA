import math
def Count(num):
   cnt = math.log10(num) + 1 #THE NUMBER YOU WANT TO DIVIDE -> PUT IT IN LOG BASE. Here it is 10 so log10.
   return int(cnt)

num = int(input("Enter the number :"))
result = Count(num)
print("The no. of digits :", result)
