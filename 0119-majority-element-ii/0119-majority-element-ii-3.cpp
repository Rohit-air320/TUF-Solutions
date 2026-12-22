class Solution {
public:
    //optimal solution
    vector<int> majorityElementTwo(vector<int>& nums) {
        int n = nums.size()/3;
        int cnt1 = 0 , cnt2 = 0;
        int ele1, ele2;

        for(int i=0; i<nums.size(); i++){
            if(cnt1 == 0 && ele2 != nums[i]){
                cnt1 = 1;
                ele1 = nums[i];
            }else if(cnt2 == 0 && ele1 != nums[i]){
                cnt2 = 1;
                ele2 = nums[i];
            }
            else if(ele1 == nums[i])    cnt1++;
            else if(ele2 == nums[i])    cnt2++;
            else{
                cnt1--, cnt2--;
            }
        }

        vector<int> ansList;
        cnt1 = 0; cnt2 =0 ;
        for(int i=0; i<nums.size(); i++){
            if(ele1 == nums[i]) cnt1++;
            if(ele2 == nums[i]) cnt2++;
        }

        if(cnt1 > n)    ansList.push_back(ele1);
        if(cnt2 > n)    ansList.push_back(ele2);

        return ansList;
    }
};