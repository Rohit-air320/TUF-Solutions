#include <bits/stdc++.h>
using namespace std;


//brute force approch using hashing
int majorityElement(vector<int> &nums)
{
    int maxi = 0;
    int len = nums.size()/2;

    for (int i = 0; i < nums.size(); i++){
        maxi = max(maxi, nums[i]);
    }

    int hash[maxi + 1] ={0};

    for (int i = 0; i < nums.size(); i++){
        hash[nums[i]]++;
    }


    for(int i=0; i < sizeof(hash); i++){
        if(len < hash[i]){
            return i;
        }
    }
}


//brute force approch using Mapping
int majorityElement2(vector<int> &nums)
{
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

//Optimal solution  ----> Moreee voting Algoo
int majorityElementOpt(vector<int> &nums){
    int n = nums.size()/2;
    int el, cnt = 0;

    for(int i=0; i<nums.size(); i++){
        if(cnt == 0){
            cnt = 1;
            el = nums[i];
        }
        if(nums[i] == el){
            cnt++;
        }else{
            cnt--;
        }
    }
    int cnt1 = 0;
    for(int i=0; i<nums.size(); i++){
        if(el == nums[i]){
            cnt1++;
        }
        if(el >= n){
            break;
        }
    }
    return el;
}

int main()
{
    vector<int> arr ={-1, -1, -1, -1};
    cout << majorityElementOpt(arr);
}
