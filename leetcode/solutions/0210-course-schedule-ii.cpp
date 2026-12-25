// Problem 210: Course Schedule II
// Difficulty: Medium
// Approach: Kahn's topological sort. Append each zero-indegree course;
// if fewer than numCourses are output, a cycle makes ordering impossible.
// Time: O(V + E). Space: O(V + E).

#include <queue>
#include <vector>
using namespace std;

class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> graph(numCourses);
        vector<int> indegree(numCourses, 0);

        for (const auto& p : prerequisites) {
            graph[p[1]].push_back(p[0]);
            ++indegree[p[0]];
        }

        queue<int> ready;
        for (int i = 0; i < numCourses; ++i)
            if (indegree[i] == 0) ready.push(i);

        vector<int> order;
        while (!ready.empty()) {
            int course = ready.front();
            ready.pop();
            order.push_back(course);

            for (int next : graph[course])
                if (--indegree[next] == 0) ready.push(next);
        }

        if ((int)order.size() != numCourses) return {};
        return order;
    }
};
