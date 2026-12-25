// Problem 207: Course Schedule
// Difficulty: Medium
// Approach: Kahn's topological-sort algorithm. Repeatedly take courses
// with zero prerequisites; all courses are finishable iff all are processed.
// Time: O(V + E). Space: O(V + E).

#include <queue>
#include <vector>
using namespace std;

class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> graph(numCourses);
        vector<int> indegree(numCourses, 0);

        for (const auto& p : prerequisites) {
            graph[p[1]].push_back(p[0]);
            ++indegree[p[0]];
        }

        queue<int> ready;
        for (int i = 0; i < numCourses; ++i)
            if (indegree[i] == 0) ready.push(i);

        int completed = 0;
        while (!ready.empty()) {
            int course = ready.front();
            ready.pop();
            ++completed;

            for (int next : graph[course])
                if (--indegree[next] == 0) ready.push(next);
        }
        return completed == numCourses;
    }
};
