class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int,int>> q;
        int freshCount = 0;

        for(int i = 0; i<m; i++){
            for(int j = 0; j<n; j++){
                if(grid[i][j] == 2){
                    q.push({i,j});
                }
                else if(grid[i][j] == 1){
                    freshCount++;
                }
            }
        }

        if(freshCount == 0) return 0;

        int minutes = 0;
        int dirs[4][2] = {{-1,0},{1,0},{0,-1},{0,1}};

        while(!q.empty()){
            int size = q.size();
            bool rottenThisRound = false;

            for(int k = 0; k < size; k++){
                auto [r,c] = q.front();
                q.pop();

                for(int d = 0; d< 4; d++){
                    int nr = r + dirs[d][0];
                    int nc = c + dirs[d][1];

                    if (nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == 1) {
                        grid[nr][nc] = 2;
                        freshCount--;
                        q.push({nr, nc});
                        rottenThisRound = true;
                    }

                }
            }
            if(rottenThisRound) minutes++;
        }
        return freshCount == 0 ? minutes : -1 ;
    }
};