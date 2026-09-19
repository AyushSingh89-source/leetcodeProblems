class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> inorder(numCourses, 0);

        for(int i=0; i<prerequisites.size(); i++){
            int a = prerequisites[i][0];
            int b = prerequisites[i][1];
            adj[b].push_back(a);
            inorder[a]++;
        }

        queue<int> q;
        for(int i=0; i < numCourses; i++){
            if(inorder[i] == 0){
                q.push(i);
            }
        }

        vector<int> order;
        while(!q.empty()){
            int courses = q.front();
            q.pop();
            order.push_back(courses);

            for(int i=0; i< adj[courses].size(); i++){
                int next = adj[courses][i];
                inorder[next]--;
                if(inorder[next] == 0) q.push(next);
            }
        }
        // if(order.size() == numCourses) return order;
        // return {};

        return order.size() == numCourses ? order : vector<int>();

    }
};