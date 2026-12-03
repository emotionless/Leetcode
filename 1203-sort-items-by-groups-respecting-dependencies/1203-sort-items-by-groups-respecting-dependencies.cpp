
class Solution {
public:

    vector<int> makeOrder(vector<int> cnt,
                          vector<vector<int>>& ad,
                          int n) {
        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (cnt[i] == 0) {
                q.push(i);
            }
        }

        vector<int> orderList;

        while (!q.empty()) {
            int cur = q.front();
            q.pop();

            orderList.push_back(cur);

            for (auto v : ad[cur]) {
                cnt[v]--;
                if (cnt[v] == 0) {
                    q.push(v);
                }
            }
        }

        if (orderList.size() != n) return {};

        vector<int> pos(n, 0);

        for (int i = 0; i < n; i++) {
            pos[orderList[i]] = i;
        }

        return pos;
    }

    vector<int> sortItems(int n, int m,
                          vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Assign a unique group to every ungrouped item.
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        vector<vector<int>> adj(m), vec(n);
        vector<int> counter(m, 0), deg(n, 0);

        set<pair<int, int>> vis;

        // Build item and group dependency graphs.
        for (int i = 0; i < n; i++) {
            for (int v : beforeItems[i]) {

                vec[v].push_back(i);
                deg[i]++;

                int g1 = group[v];
                int g2 = group[i];

                if (g1 != g2 &&
                    vis.insert({g1, g2}).second) {

                    adj[g1].push_back(g2);
                    counter[g2]++;
                }
            }
        }

        // Topologically sort groups.
        vector<int> groupPos = makeOrder(counter, adj, m);

        if (groupPos.empty() && m > 0) return {};

        // Topologically sort items.
        vector<int> selfPos = makeOrder(deg, vec, n);

        if (selfPos.empty() && n > 0) return {};

        // Sort items using group order and item order.
        vector<int> items(n);
        iota(items.begin(), items.end(), 0);

        sort(items.begin(), items.end(),
             [&](int a, int b) {
                 int ga = group[a];
                 int gb = group[b];

                 if (ga == gb) {
                     return selfPos[a] < selfPos[b];
                 }

                 return groupPos[ga] < groupPos[gb];
             });

        return items;
    }
};
