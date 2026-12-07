class Solution {
public:
    bool searchInRow(vector<vector<int>>&matrix, int n, int row, int target) {
        int st = 0, end = n - 1;
        while(st <= end) {
            int mid = st + (end - st)/2;
            if(matrix[row][mid] == target) return true;
            else if(matrix[row][mid] > target) end = mid - 1;
            else st = mid + 1;
        }
        return false;
    }
    
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix[0].size();
        int startR=0, endR=m-1;
        while(startR <= endR){
            int midR = startR + (endR - startR)/2;
            if(target >= matrix[midR][0] && target <= matrix[midR][n-1]){
                return searchInRow(matrix, n, midR, target);
            }else if(target > matrix[midR][n-1]){
                startR = midR + 1;
            }else{
                endR = midR -1;
            }
        }
        return false;
    }
};