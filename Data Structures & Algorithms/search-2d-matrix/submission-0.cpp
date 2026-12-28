class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        
        int rows = matrix.size();
        int colms = matrix[0].size();

        int st = 0;
        int end = rows * colms - 1;

        while(st <= end){

            int mid = st + (end - st) / 2;

            int value = matrix[mid / colms][mid % colms];

            if(value == target){
                return true;
            } else if (target < value) {
                end = mid - 1;
            } else {
                st = mid + 1;
            }
        }

        return false;
    }
};
