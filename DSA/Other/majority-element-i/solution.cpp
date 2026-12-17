class Solution {
public:

// brute force approch solved by own
    int majorityElement(vector<int>& nums) {
        map<long,int> mp;
        int len = nums.size()/2;

        for (int i = 0; i < nums.size(); i++){
            mp[nums[i]]++;
        }


        for (auto it : mp){
            if( len < it.second){
                return it.first;
            } 
        }  
    }
};