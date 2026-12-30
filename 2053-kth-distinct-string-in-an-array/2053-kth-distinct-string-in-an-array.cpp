class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> container;
        for  (auto  &str  : arr) {
            container[str]++;
        }
        for  (auto  &str  : arr) {
            if (container[str] == 1) k--;
            if (k == 0) return str;
        }
        
        return "";
    }
};