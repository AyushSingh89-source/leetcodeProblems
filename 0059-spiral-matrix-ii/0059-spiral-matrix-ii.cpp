class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        int m =1;

        int row = 0;
        int col = 0;
        int erow = n-1;
        int ecol = n-1;

        vector<vector<int>> result(n,vector<int>(n,0));

        while(row <= erow && col <= ecol){
            // top row
            for(int i= col; i<=ecol; i++){
                result[col][i]= m;
                m++; 
            }
            row++;
            
            //end col
            for(int i= row; i<=erow; i++){
                result[i][ecol] = m;
                m++;
            }
            ecol--;

            // bottom row
            if(row<= erow){
                for(int i=ecol; i>=col; i--){
                    result[erow][i] = m;
                    m++;
                }
                erow--;
            }
            //first col
            if(col<=ecol){
                for(int i=erow; i>=row; i--){
                    result[i][col] = m;
                    m++;
                }
                col++;
            }
        }
        return result;
    }
};