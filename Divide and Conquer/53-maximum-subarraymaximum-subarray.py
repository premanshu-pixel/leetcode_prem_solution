class Solution:
    def maxSubArray(self, nums: list[int]) -> int:
         n=len(nums)

         maxi=nums[0]

         sum=0;

         for i in range(n):
            if sum<0:
                sum=0
            
            sum+=nums[i]

            maxi=max(maxi,sum)

    
         return maxi
