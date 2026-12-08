class Solution {
public:
    int search(vector<int>& nums, int target) {

        int l = 0;
        int r = nums.size()-1;
        int idx = -1;

        while (l<=r){
            int m = l + (r-l)/2;
            if (nums[m]==target){
                return m;
            }

            if (nums[r]>=nums[m]){//in right sorted portion
                if(target<nums[m] || target>nums[r]){
                    r=m-1;
                }
                else{
                    l=m+1;
                }

            }
            else{ //in left sorted portion
                if(target<nums[l] || target>nums[m]){
                    l=m+1;
                }
                else{
                    r=m-1;
                    // break;
                }
            }
        }

        return idx;
        
    }
};
