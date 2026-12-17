class Solution {
public:

// brute force approchhh 
    vector<int> twoSum(vector<int>& nums, int target) {
    map<int,int> mp;
    
    for(int i=0; i<nums.size(); i++){
        int a = nums[i];
        int moreneeded = target - a;
        if(mp.find(moreneeded) != mp.end()){
            return {mp[moreneeded], i};
        }
        mp[a] = i;
    }
    return {-1, -1};
    }
};