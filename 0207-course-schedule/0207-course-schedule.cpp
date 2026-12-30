class Solution {
public:
    bool canFinish(int num, vector<vector<int>>& mat) {
        vector<vector<int>> adj(num);
        vector<int> indeg(num, 0);

        for (auto &e : mat) {
            adj[e[1]].push_back(e[0]);   // prerequisite -> course
            indeg[e[0]]++;
        }

        queue<int> q;
        for (int i = 0; i < num; i++)
            if (indeg[i] == 0) q.push(i);

        int cnt = 0;
        while (!q.empty()) {
            int node = q.front(); q.pop();
            cnt++;
            for (int it : adj[node]) {
                if (--indeg[it] == 0) q.push(it);
            }
        }
        return cnt == num;
    }
};