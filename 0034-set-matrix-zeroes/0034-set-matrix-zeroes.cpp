class Solution {
public:
////optimal solution for thiss thiss is a kinG 
    void setZeroes(vector<vector<int>>& matrix) {
       int row = matrix.size();
        int column = matrix[0].size();
        // int c[column] = {0};        matrix[0][..]
        // int r[row] = {0};           matrix[..][0]
        int col0 = 1;
        for(int i=0; i<row; i++){
            for(int j=0; j<column; j++){
                if(matrix[i][j] == 0){
                    matrix[i][0] = 0;

                    if(j != 0){
                        matrix[0][j] = 0;
                    }el