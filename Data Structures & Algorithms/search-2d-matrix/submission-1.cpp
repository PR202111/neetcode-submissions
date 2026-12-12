class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        int r = m*n - 1;
        int l = 0;
        int i,j;
        while(r>=l){
            int mid = l + (r-l)/2;
            i = mid/n;
            j = mid%n;
            if(matrix[i][j] == target){
                //cout << matrix[i][j] << endl;
                return true;
            }
            else if(matrix[i][j] > target){
                r = mid - 1;
            }
            else l = mid + 1;
        }

        return false;
        
    }
};
