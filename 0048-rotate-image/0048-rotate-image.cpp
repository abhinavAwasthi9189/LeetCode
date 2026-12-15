class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n =matrix.size();
        for(int i =0; i<n/2;i++){
            for(int j =i;j<n-i-1;j++){
                int x = matrix[i][j];
            swap(x,matrix[j][n-i-1]);
            swap(x,matrix[n-i-1][n-j-1]);
            swap(x,matrix[n-j-1][i]);
            swap(x,matrix[i][j]);
            }
        }
    }

};