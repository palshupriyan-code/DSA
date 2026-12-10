class Solution(object):
    def arrayChange(self, nums, operations):
        pos = {v: i for i, v in enumerate(nums)}   

        for old, new in operations:
            i = pos.pop(old)      
            nums[i] = new      
            pos[new] = i          

        return nums