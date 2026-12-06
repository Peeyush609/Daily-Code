class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        // Step 1: Build the graph and track in-degree and out-degree
        unordered_map<int, vector<int>> graph;
        unordered_map<int, int> outDegree, inDegree;

        for (const auto& pair : pairs) {
            graph[pair[0]].push_back(pair[1]);
            outDegree[pair[0]]++;
            inDegree[pair[1]]++;
        }

        // Step 2: Find the starting node
        int startNode = pairs[0][0]; // Default starting node
        for (const auto& [node, degree] : outDegree) {
            if (outDegree[node] > inDegree[node]) {
                startNode = node;
                break;
            }
        }

        // Step 3: Perform Hierholzer's algorithm to find the path
        vector<int> path;
        stack<int> dfsStack;
        
        dfsStack.push(startNode);

        while (!dfsStack.empty()) {
            int node = dfsStack.top();

            if (!graph[node].empty()) {
                int nextNode = graph[node].back();
                graph[node].pop_back();
                dfsStack.push(nextNode);
            } else {
                path.push_back(node);
                dfsStack.pop();
            }
        }

        // Step 4: Convert the path to the edge list format
        vector<vector<int>> result;
        for (int i = path.size() - 1; i > 0; --i) {
            result.push_back({path[i], path[i - 1]});
        }

        return result;
    }
};
