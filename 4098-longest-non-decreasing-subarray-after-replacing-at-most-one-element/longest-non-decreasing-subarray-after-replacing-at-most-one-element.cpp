class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int l = 0, d = 0, len = 1;   

        for (int i = 1; i < n; i++) {
            if (nums[i] < nums[i-1]) {
                l = max(l, d);      
                d = i;
            }
            if (d > 0) {
                bool fixLeft  = (d-1 == l) || nums[d-2] <= nums[d];
                bool fixRight = (d == i)   || nums[d+1] >= nums[d-1];
                if (!fixLeft && !fixRight)
                    l = d - 1;       
            }
            len = max(len, i - l + 1);
        }
        return len;
    }
};