class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size()-1;
        int cols = matrix[0].size()-1;

        int rowL = 0;
        int rowR = rows;
        int colL = 0;
        int colR = cols;

        while(rowL <= rowR){
            int rowMid = rowL + (rowR - rowL)/2;

            if(matrix[rowMid][0] <= target && matrix[rowMid][cols] >= target){
                //
                while(colL < colR){
                int colMid = colL + (colR - colL)/2;
                if(matrix[rowMid][colMid] < target){
                    colL = colMid + 1;
                }else{
                    colR = colMid;
                 }
             }
                return matrix[rowMid][colL] == target ? true : false;
                
            }else{
                if(target < matrix[rowMid][0]){
                    rowR = rowMid - 1;
                }else{
                    rowL = rowMid + 1;
                }
            }
        }

    return false;

    }
};