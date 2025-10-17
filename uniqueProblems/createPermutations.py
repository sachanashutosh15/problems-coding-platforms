# class Solution(object):
#     def permute(self, nums):
#         res = []
#         self.helper(nums, 0, res)
#         return res

#     def helper(self, nums, idx, res):
#         if (idx == len(nums)):
#             res.append(nums[:])
#             return
#         for i in range(idx, len(nums)):
#             nums[i], nums[idx] = nums[idx], nums[i]
#             self.helper(nums, idx + 1, res)
#             nums[i], nums[idx] = nums[idx], nums[i]

# print(Solution().permute([1, 2, 3]))

class Solution(object):
    def permute(self, nums):
        res = []
        curr = []
        self.helper(nums, 0, curr, res)
        return res

    def helper(self, nums, mask, curr, res):
        if (len(curr) == len(nums)):
            res.append(curr[:])
        for i in range(len(nums)):
            if mask & (1 << i):
                continue
            curr.append(nums[i])
            self.helper(nums, mask | (1 << i), curr, res)
            curr.pop()

print(Solution().permute([1, 2, 3]))