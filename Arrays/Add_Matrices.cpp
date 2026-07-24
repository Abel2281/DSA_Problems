class Solution {
  public:
    void Addition(vector<vector<int>>& matrixA, vector<vector<int>>& matrixB) {
        // Code here
        int n = matrixA.size(); 
        int m = matrixA[0].size();
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                matrixA[i][j] = matrixA[i][j] + matrixB[i][j];
            }
        }
    }
};

/*
To get no of rows and columns in a 2D array, we can use the following code:
int n = matrix.size(); // no of rows
int m = matrix[0].size(); // no of columns
*/