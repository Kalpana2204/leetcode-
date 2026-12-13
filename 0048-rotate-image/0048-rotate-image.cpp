class Solution {
public:
    void reverseMatrix(vector<int>&row){
        int left=0;
        int right = row.size()-1;
        while(left<right){
            swap(row[left], row[right]);
            left++;
            right--;
        }
    }
    void rotate(vector<vector<int>>& matrix) {
        int n= matrix.size();
        int m = matrix[0].size();
        for(int i=0; i<n; i++){
            for(int j=i; j<m; j++){
                swap(matrix[i][j],matrix[j][i]);
            }
        }
            for(int i=0; i<n; i++){
                reverseMatrix(matrix[i]);
            }
    }
};