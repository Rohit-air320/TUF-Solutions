class Solution {

    int funcMaxi(vector<int>& nums) {
        int maxi = INT_MIN;
        for (int i = 0; i < nums.size(); i++) {
            maxi = max(maxi, nums[i]);
        }
        return maxi;
    }

    // finding possible day for making bouquets
    bool possibleOrNot(vector<int>& nums, int m, int k, int day) {

        int cnt = 0;
        int noOfbouqutes = 0;

        for (int i = 0; i < nums.size(); i++) {

            if (nums[i] <= day) {
                cnt++;
            } else {
                noOfbouqutes += (cnt / k);
                cnt = 0;
            }

            if(noOfbouqutes >= m){
                return true;
            }
        }

        noOfbouqutes += (cnt / k); // this is for last option

        return noOfbouqutes >= m;
       
    }

public:
int roseGarden(int n,vector<int> bloomDay, int k, int m) {

        if ( (long long) m * k > n)
            return -1;

        int low = 1, high = funcMaxi(bloomDay);  // if we have to reduse the extra TC then use this 10^9 value

        while (low <= high) {
            int mid = low + (high - low ) / 2;

            bool day = possibleOrNot(bloomDay, m, k, mid);
            if (day == true) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }
};
