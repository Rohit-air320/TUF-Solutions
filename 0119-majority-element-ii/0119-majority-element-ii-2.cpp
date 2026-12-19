class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        map<int,int> mpp;
        vector<int> ans;
        int n = nums.size()/3 +1;

        for(int i=0; i<nums.size(); i++){
            mpp[nums[i]]++;

            if(mpp[nums[i]] == n){
                ans.push_back(nums[i]);
            }
        }

    // for(auto it : mpp){
    //     if(it.second > n){
    //         ans.push_back(it.first);
    //     }
    //     if(ans.size() == n){
    //         break;
    //     }
    // }
        return ans;
    }
};