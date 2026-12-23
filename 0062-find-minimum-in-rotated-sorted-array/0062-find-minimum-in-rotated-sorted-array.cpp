class Solution {
public:
    // This is Optimal solution with TC = O(log n)
    int findMin(vector<int> &nums)  {
        int low = 0, high = nums.size()-1;
        int ans = INT_MAX;

        while(low <= high){
            int mid = (low + high) / 2;

            if(nums[low] <= nums[mid]){     // This is main case soo if left is sorted store left low into ans
                ans = min(ans, nums[low]);
                low = mid + 1;
            }else{
                ans = min(ans, nums[mid]);      //IF left is not sorted than store mid into the ans so righ is sorted
                high = mid - 1;
            }
        }
        return ans;
    }
};