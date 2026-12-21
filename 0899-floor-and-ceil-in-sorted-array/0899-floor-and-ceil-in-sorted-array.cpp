class Solution {
public:
    vector<int> getFloorAndCeil(vector<int> nums, int x) {
        int low = 0, high = nums.size()-1;
        int floor = -1;
        int celi = -1;

        while(low <= high){
            int mid = (low+high) / 2;
            if(nums[mid] <= x){
                floor = nums[mid];
                low = mid +1;
            }
            if(nums[mid] >= x){
                celi = nums[mid];
                high = mid -1;
            }
        }
        return {floor, celi};
    }
};