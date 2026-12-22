class Solution{

//Finding the First occurrence
int lowerBound(vector<int> &nums, int target){  
    int low = 0, high = nums.size()-1;
    int indx = nums.size();

    while(low <= high){
        int mid = (low + high) / 2 ;
        if(nums[mid] >= target){
            indx = mid;
            high = mid - 1;
        }else{
            low = mid + 1;
        }
    }
    return indx; 
}


//Finding the last ocuurrence
int upperBound(vector<int> &nums, int target){  
    int low = 0, high = nums.size()-1;
    int indx = nums.size();

    while(low <= high){
        int mid = (low + high) / 2 ;
        if(nums[mid] > target){
   