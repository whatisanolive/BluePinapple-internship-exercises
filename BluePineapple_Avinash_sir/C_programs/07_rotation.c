
# Time - O(n)
# Space - O(n)

def rotate_right(nums, k):
    if not nums:
        return "nums must not be empty"
    n = len(nums)
    if n == 0:
        return
    k %= n
    if k == 0:
        return

    def reverse(left, right) :
        while left < right:
            nums[left], nums[right] = nums[right], nums[left]
            left += 1
            right -= 1

    reverse(0, n - 1)
    reverse(0, k - 1)
    reverse(k, n - 1)
    return nums

def max_subarray(nums):
    if not nums:
        return "nums must not be empty"
    
    max_sum =nums[0]
    curr_sum =nums[0]
    for i in range(1,len(nums)):
        curr_sum =  max(nums[i], curr_sum + nums[i])
        max_sum = max(curr_sum, max_sum)

    return max_sum


nums = [1, -22, 3, 4, 5,-4]

print("original array : ",nums)
print("max subarray count : ",max_subarray(nums))
print("rotated array : ",rotate_right(nums,2))
print("max subarray count : ",max_subarray(nums))
