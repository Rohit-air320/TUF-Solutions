class Solution {
// ..Optimal solution for this case 

int lowerB(vector<int>& nums, int target){
    int low = 0, high = nums.size()-1;
    int indx = nums.size();

    while(low <= high){
        int mid = (low + high) / 2;
        if(nums[mid] >= target){
            indx = mid;
            high = mid -1;
        }else{
            low = mid +1;
        }
    }
    return indx;
}

int upperB(vector<int>& nums, int target){
    int low = 0, high = nums.size()-1;
    int indx = nums.size();

    while(low <= high){
        int mid = (low + high) / 2;
        if(nums[mid] > target){
            indx = mid;
            high = mid -1;
        }else{
            low = mid +1;
        }
    }
    return indx;
}

//This check first and last soo it goes intoo the main method.... Tc -> O(log n)
pair<int,int> firstLast(vector<int>& nums, int target){
    int first = lowerB(nums, target);                    // First Occurrences of target
    if(first == nums.size() || nums[first] != target){
        return  {-1, -1};
    }
    int last = upperB(nums, target);                     // Last Occurrences of target

    return {first , last};
}

public:
    int countOccurrences(vector<int>& arr, int target) {
        pair<int,int> ans = firstLast(arr, target);

        if(ans.first == -1) return 0;
        return {ans.second - ans.first};

    }
};