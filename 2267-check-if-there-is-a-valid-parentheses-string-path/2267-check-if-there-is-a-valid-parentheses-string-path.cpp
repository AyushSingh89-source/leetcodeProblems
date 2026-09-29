class Solution {
public:

    vector<vector<vector<int>>> memo;

    bool dfs(vector<vector<char>>& grid, int row, int col, int balance) {

        if (row >= grid.size() || col >= grid[0].size()) {
            return false;
        }

        if (grid[row][col] == '(') {
            balance++;
        }
        else {
            balance--;
        }

        if (balance < 0) {
            return false;
        }

        int remaining = (grid.size() - 1 - row) +
                        (grid[0].size() - 1 - col);

        if (balance > remaining) {
            return false;
        }

        if ((balance + remaining) % 2 != 0) {
            return false;
        }

        if (row == grid.size() - 1 &&
            col == grid[0].size() - 1) {

            return balance == 0;
        }

        if (memo[row][col][balance] != -1) {
            return memo[row][col][balance];
        }

        bool down = dfs(grid, row + 1, col, balance);
        bool right = dfs(grid, row, col + 1, balance);

        return memo[row][col][balance] = (down || right);
    }


    bool hasValidPath(vector<vector<char>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        if ((m + n - 1) % 2 != 0) {
            return false;
        }

        memo.assign(m, vector<vector<int>>(
            n, vector<int>(m + n, -1)
        ));

        return dfs(grid, 0, 0, 0);
    }
};