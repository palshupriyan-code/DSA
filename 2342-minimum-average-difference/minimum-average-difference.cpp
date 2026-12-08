class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total = 0;
        for (int x : nums) total += x;

        long long prefix = 0;
        long long mindiff = LLONG_MAX;
        int minindex = 0;

        for (int i = 0; i < n; i++) {
            prefix += nums[i];

            long long favg = prefix / (i + 1);
            long long bavg = (i == n - 1) ? 0 : (total - prefix) / (n - i - 1);

            long long diff = llabs(favg - bavg);

            if (diff < mindiff) {
                mindiff = diff;
                minindex = i;
            }
        }
        return minindex;
    }
};