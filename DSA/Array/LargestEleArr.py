class Solution:
    def largestElement(self, nums):
        if not nums:
            raise ValueError("List is empty")

        largest = nums[0]
        for num in nums:
            if num > largest:
                largest = num
        return largest

nums = list(map(int, input("Enter numbers separated by space: ").split()))

sol = Solution()
result = sol.largestElement(nums)
print("Largest element:", result)