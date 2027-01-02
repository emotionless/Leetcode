class Solution {
public:
    int secondHighest(string s) {
        set<char> container;
        for (auto ch : s) {
            if (ch >= '0' && ch <= '9') container.insert(ch);
        }
        if (container.size() <= 1) return -1;
        auto it = container.end();
        container.erase(--it);
        it = container.end();
        it--;
        return *it - '0';
    }
};