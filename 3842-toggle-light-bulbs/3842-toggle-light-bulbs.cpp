class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_set<int> vis;
        for (auto bulb : bulbs) {
            if (vis.find(bulb) == vis.end()) {
                vis.insert(bulb);
            } else vis.erase(bulb);
        }
        vector<int> ans;
        for (auto it : vis) {
            ans.push_back(it);
        }
        sort(ans.begin(), ans.end());

        return ans;
    }
};