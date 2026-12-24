class Solution {
//function for finding max ele in array         TC -> O(n);
int maxiEle(vector<int> nums){
    int maxi = INT_MIN;
    for(int i=0; i<nums.size(); i++){
        maxi = max(maxi, nums[i]);
    }
    return maxi;
}

//Function for checking the banana eated completed or not       TC -> O(n);
long long func(vector<int> nums, int hours){

    long long totalHours = 0;
    for(int i=0; i<nums.size(); i++){
        totalHours += ceil( (double) nums[i] / (double) hours);
    }
    return totalHours;
}


public:
    int minimumRateToEatBananas(vector<int> nums, int h) {
        int low = 1, high = maxiEle(nums);

        while(low <= high){
            int mid = (low+high) / 2;

            long long totalHr = func(nums, mid);
            if(totalHr <= h){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return low;
    }
};
