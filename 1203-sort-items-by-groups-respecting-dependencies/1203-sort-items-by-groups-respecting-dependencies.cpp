
class Solution {
public:
    vector<int> topologicalSort(
        vector<vector<int>>& graph,
        vector<int>& indegree
    ) {
        queue<int> q;

        for (int i = 0; i < indegree.size(); i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<int> order;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            order.push_back(node);

            for (int next : graph[node]) {
                indegree[next]--;

                if (indegree[next] == 0) {
                    q.push(next);
                }
            }
        }

        return order;
    }

    vector<int> sortItems(
        int n,
        int m,
        vector<int>& group,
        vector<vector<int>>& beforeItems
    ) {
        // Give every ungrouped item its own unique group
        int groupCount = m;

        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = groupCount++;
            }
        }

        // Graphs for items and groups
        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(groupCount);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(groupCount, 0);

        // Build both graphs
        for (int i = 0; i < n; i++) {
            for (int before : beforeItems[i]) {
                // Item dependency: before -> i
                itemGraph[before].push_back(i);
                itemIndegree[i]++;

                // Group dependency, only for different groups
                if (group[before] != group[i]) {
                    groupGraph[group[before]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Topologically sort items and groups independently
        vector<int> itemOrder =
            topologicalSort(itemGraph, itemIndegree);

        vector<int> groupOrder =
            topologicalSort(groupGraph, groupIndegree);

        // A cycle exists if either graph cannot be fully sorted
        if (itemOrder.size() != n ||
            groupOrder.size() != groupCount) {
            return {};
        }

        // Preserve item order inside each group
        vector<vector<int>> itemsInGroup(groupCount);

        for (int item : itemOrder) {
            itemsInGroup[group[item]].push_back(item);
        }

        // Concatenate groups in topological order
        vector<int> answer;

        for (int g : groupOrder) {
            for (int item : itemsInGroup[g]) {
                answer.push_back(item);
            }
        }

        return answer;
    }
};
