class Solution{
    //Finding the first ocurance of target
    int firstOcur(vector<int> &nums, int target){
        int low =0; 
        int high = nums.size()-1;
        int first = -1;

        while(low <= high){
            int mid = (low + high) / 2;

            if(nums[mid] == target){
                first = mid;
                high =  mid - 1;
            }else if(nums[mid] < target){
                low = mid + 1;
            }else{
                high = mid - 1;
            }
        }
        return first;
    }


    //Finding the Last ocurance of target
    int lastOcur(vector<int> &nums, int target){
        int low =0; 
        int high = nums.size()-1;
        int last = -1;

        while(low <= high){
            int mid = (low + high) / 2;
            //loking for target
            if(nums[mid] == target){
                last = mid;
                low =  mid + 1;
            }else if(nums[mid] < target){    // taget is greater then arr[mid]
                low = mid + 1;                 // move low = mid + 1;
            }else{
                high = mid - 1;
            }
        }
        return last;
    }


public:
    vector<int> searchRange(vector<int> &nums, int target) {
        // this done using two while loop which shows the binary search approch
        int first = firstOcur(nums, target);
        if(first == -1) return{-1,-1};
        int last =  lastOcur(nums, target);

        return {first, last};
    }
};