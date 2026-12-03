class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {

        int top = 0;
        int bottom = matrix.size()-1;
        int target_row = -1;

        while (top<=bottom){
            int mid = top + ((bottom-top)/2);
            vector<int> row = matrix[mid];
            if(target>=row[0] && target<=row[row.size()-1]){
                target_row = mid;
                break;
            }
            else if(target<row[0]){
                bottom = mid-1;
            }
            else{
                top = mid+1;
            }
        }

        if (target_row==-1)
            return false;


        vector<int> row = matrix[target_row];
        int left = 0;
        int right = row.size()-1;
        

        while(left<=right){
            int mid = left + ((right-left))/2;
            if(row[mid]==target){
                return true;
            }
            else if(row[mid]>target){
                right = mid-1;
            }
            else{
                left = mid+1;
            }
        }
        
        return false;
        
    }
};
