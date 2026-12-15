class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        int row = 0;
        int col = 0;
        int erow = m - 1;
        int ecol = n - 1;

        vector<int> ans;

        while (row <= erow && col <= ecol) {

            // Top: Left to Right
            for (int i = col; i <= ecol; i++) {
                ans.push_back(matrix[row][i]);
            }
            row++;

            // Right: Top to Bottom
            for (int i = row; i <= erow; i++) {
                ans.push_back(matrix[i][ecol]);
            }
            ecol--;

            // Bottom: Right to Left
            if (row <= erow) {
                for (int i = ecol; i >= col; i--) {
                    ans.push_back(matrix[erow][i]);
                }
                erow--;
            }

            // Left: Bottom to Top
            if (col <= ecol) {
                for (int i = erow; i >= row; i--) {
                    ans.push_back(matrix[i][col]);
                }
                col++;
            }
        }

        return ans;
    }
};