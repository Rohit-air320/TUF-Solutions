class Solution {
public:     //Optimal Solution -> TC O(log n) 
    int floorSqrt(int n)  {
        int low = 1;
        int high = n;

        while(low <= high)
        {
            long long mid = low + (high - low)/2;     // very basic concept just look neat
            long long val = (mid * mid);

            if(val <= n){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return high;
    }
};