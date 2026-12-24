class Solution {
    //Finding the largest no. from array
int maxiEle(vector<int> &nums){
    int maxi = INT_MIN;
    for(int i=0; i<nums.size(); i++){
        maxi = max(maxi, nums[i]);
    }
    return maxi;
}

    //Giving the sum of all divided ele of array
long long func(vector<int> &nums,int x){
    long long totalLimit = 0;
    for(int i=0; i<nums.size(); i++){
        totalLimit += ceil( (double)nums[i] / (double)x );
    }
    return totalLimit;
}

//This is normal binary search
public:
  int smallestDivisor(vector<int> &nums, int limit) {
       
       int low = 1, high = maxiEle(nums);

        while(low <= high){
            long long mid = (low + high) / 2;
            long long totalLimit = func(nums, mid);

            if(totalLimit  <= limit){
                high = mid-1;
            }else{
                low = mid+1;
            }
        }
        return low;
    }
};











