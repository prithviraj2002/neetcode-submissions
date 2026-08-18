class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int i = 0;
        int rlow = 0;
        int rhigh = matrix.size() - 1;

        while(rlow <= rhigh){
            int mid = (rlow + rhigh) / 2;

            if(matrix[mid].front() <= target && matrix[mid].back() >= target){
                i = mid;
                break;
            }
            else if(matrix[mid].front() >= target){
                rhigh = mid - 1;
            }
            else{
                rlow = mid + 1;
            }
        }

        int low = 0;
        int high = matrix[i].size() - 1;

        while(low <= high){
            int mid = (low + high) / 2;

            if(matrix[i][mid] == target){
                return true;
            }
            else if(matrix[i][mid] > target){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }

        return false;
    }
};
