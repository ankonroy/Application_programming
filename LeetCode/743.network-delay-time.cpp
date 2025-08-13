/*
 * @lc app=leetcode id=743 lang=cpp
 *
 * [743] Network Delay Time
 */

// @lc code=start
class Solution {
public:
    vector<pair<int, int >> graph[110];

    int djkstraw(int n, int k) {
        vector<int> dist(n + 1, INT_MAX);

        set<pair<int, int>> st;

        dist[k] = 0;
        st.insert({0, k});

        while(st.size() > 0) {
            auto node = *st.begin();
            int u = node.second;
            int d = node.first;

            st.erase(st.begin());

            for (auto v : graph[u]) {
                if (dist[v.first] > dist[u] + v.second) {
                    dist[v.first] = dist[u] + v.second;
                    st.insert({dist[v.first], v.first});
                }
            }
        }

        int ans = 0;

        for (int i = 1; i <= n; i++) {
            if (dist[i] == INT_MAX) return -1;
            ans = max(ans, dist[i]);
        }

        return ans;
    }


    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        for (auto it : times) {
            graph[it[0]].push_back({it[1], it[2]});
        }

        return djkstraw(n, k);
    }
};
// @lc code=end

