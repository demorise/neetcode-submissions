class Solution {
public:
    int findMin(vector<int> &nums) {

        int res = nums[0];
        int l = 0;
        int r = nums.size()-1;



        while (l<=r){
            
            if (nums[r]>nums[l]){
                return min(res, nums[l]);
            }

            int mid = l + (r-l)/2;
            res = min(res, nums[mid]);
            
            // if in left sorted portion, min is to the right
            if(nums[l]<=nums[mid]){
                l=mid+1;
            }
            // else all values to the right of mid are > mid
            else{
                r=mid-1;
            }
        }
        return res;
        
    }
};
