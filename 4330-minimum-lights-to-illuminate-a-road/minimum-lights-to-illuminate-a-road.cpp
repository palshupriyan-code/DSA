class Solution {
public:
    int minLights(vector<int>& light) {
        int n = light.size();
        vector<int> reach(n, -1);

        for (int i = 0; i < n; i++) {
            int v = light[i];
            if (v > 0) {
                int left = max(0, i - v);
                int right = min(n - 1, i + v);
                reach[left] = max(reach[left], right);
            }
        }

        int count = 0;
        int covered = -1;
        for (int i = 0; i < n; i++) {
            covered = max(covered, reach[i]);
            if (i > covered) {
                count++;
                covered = i + 2;
            }
        }
        return count;
    }
};