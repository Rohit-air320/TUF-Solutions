class Solution {
public:
    vector<int> selectionSort(vector<int>& nums) {

        if(1 <= nums.size() <= 1000){
            if(nums.size() == 1){
                return nums;
            }
            for(int i=0; i<= nums.size()-2; i++){
                int mini = i;

                for(int j=i; j<=nums.size()-1; j++){
                    if(nums[j] < nums[mini]){
                        mini = j;
                    }
                }

                int temp;
                temp = nums[mini];
                nums[mini] = nums[i];
                nums[i] = temp;
            }
            return nums;
        }
    }
};


