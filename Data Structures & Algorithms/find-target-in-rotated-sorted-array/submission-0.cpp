class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;
        while(left <= right){
            int mid = left + ((right - left) / 2);
            if(nums[mid] >= nums[left]){
                if(nums[left] <= target && nums[mid] >target){
                right = mid - 1;
                }
                else if(nums[mid] == target){
                    return mid; 
                }
                else{
                    left = mid + 1;
                }

            }
            else if(nums[mid] <= nums[left]){
                if(nums[mid] < target  && nums[right] >= target){
                    left = mid + 1;
                }
                else if(nums[mid] == target){
                    return mid;
                }
                else{
                    right = mid - 1;
                }

            }
        }
    return -1;
    }
};
