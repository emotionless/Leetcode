class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string str = "";
        for (auto word : words) {
            str += word;
            if (str.size() == s.size() && str == s) return true;
            if (s.size() > s.size()) return false;
        }
        return false;
    }
};