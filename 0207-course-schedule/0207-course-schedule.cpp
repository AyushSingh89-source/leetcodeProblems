class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        vector<vector<int>> graph(numCourses);
        vector<int> indegree(numCourses, 0);

        // Build graph
        for (int i = 0; i < prerequisites.size(); i++) {

            int course = prerequisites[i][0];
            int prerequisite = prerequisites[i][1];

            graph[prerequisite].push_back(course);

            indegree[course]++;
        }

        // Put courses with 0 prerequisites into queue
        queue<int> q;

        for (int i = 0; i < numCourses; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        int count = 0;

        // Process courses
        while (!q.empty()) {

            int current = q.front();
            q.pop();

            count++;

            for (int i = 0; i < graph[current].size(); i++) {

                int nextCourse = graph[current][i];

                indegree[nextCourse]--;

                if (indegree[nextCourse] == 0) {
                    q.push(nextCourse);
                }
            }
        }

        return count == numCourses;
    }
};