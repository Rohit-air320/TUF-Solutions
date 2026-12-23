class Solution {
public:
    // Optimal solution for this which take TC -> O(log n) 
    //If the follow up que ask for duplicates just extend the concept of SortedArray II
    int findKRotation(vector<int> &nums)  {
        int low = 0, high = nums.size()-1;
        int ans = INT_MAX;
        int index = -1;

        while(low <= high){
            int mid = (low + high) / 2;

            if(nums[low] <= nums[high]){
               if(nums[low] < ans){
                    index = low;
                    ans = nums[low];
               }
               break;
            }

            if(nums[low] <= nums[mid]){
                if(nums[low] < ans){
                    index = low;
                    ans = nums[low];
                }
                low = mid + 1;
            }
            else {
                high = mid - 1;
                if(nums[mid] < ans){
                    index = mid;
                    ans = nums[mid];
                }
            }
        }
        return index;
    }
};