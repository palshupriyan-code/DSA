class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> ans;
        for (int bulb : bulbs) {
            if (!ans.erase(bulb)) {
                ans.insert(bulb);
            }
        }
        return vector<int>(ans.begin(), ans.end());
    }
};