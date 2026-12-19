class Solution {
public:
    //Brute force approch coomes in mind 1stttt O(2n) SPACE COMPLixty = O(n);
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> pos;
        vector<int> neg;

        for(int i=0; i<nums.size(); i++){
            if(nums[i] > 0){
                pos.push_back(nums[i]);
            }else{
                neg.push_back(nums[i]);
            }
        }

        for(int i=0; i<nums.size()/2; i++){
                nums[i*2] = pos[i];
                nums[i*2+1] = neg[i];
        }
        return nums;
    }
};