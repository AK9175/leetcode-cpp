class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> indegree, outdegree;

        for (auto& p : pairs) {
            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);
            outdegree[u]++;
            indegree[v]++;
        }

        int start = pairs[0][0];

        for (auto& [node, degree] : outdegree) {
            if (outdegree[node] == indegree[node] + 1) {
                start = node;
                break;
            }
        }

        stack<int> st;
        vector<int> circuit;

        st.push(start);

        while (!st.empty()) {
            int node = st.top();

            if (!adj[node].empty()) {
                int next = adj[node].back();
                adj[node].pop_back();

                st.push(next);
            } else {
                circuit.push_back(node);
                st.pop();
            }
        }

        reverse(circuit.begin(), circuit.end());

        vector<vector<int>> answer;

        for (int i = 0; i + 1 < circuit.size(); i++) {
            answer.push_back({circuit[i], circuit[i + 1]});
        }

        return answer;
    }
};