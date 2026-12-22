class Solution{
public:
    void sortZeroOneTwo(vector<int> &nums){  // Ductch national flag algorithm Tc =O(n) O(1)
    //using the 3 pointer approch

        int mid = 0;
        int low  = 0;
        int high = nums.size()-1;

        while( mid <= high){
            if(nums[mid] == 0){
                int temp = nums[low];
                nums[low] = nums[mid];
                nums[mid] = temp;
                mid++;
                low++;
            }
            else if(nums[mid] == 1){
                mid++;
            }
            else{
                int temp = nums[high];
                nums[high] = nums[mid];
                nums[mid] = temp;
                high--;
            }
        }
    }
};