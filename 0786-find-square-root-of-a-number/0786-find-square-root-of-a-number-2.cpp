class Solution {
public:
    int floorSqrt(int x)  {
        int low = 1;
        int high = x;

        while(low <= high){
            long long mid = low + (high - low) / 2;

            long long val = (mid * mid);
            if(val == x){
                return (int)mid;
            }
            else if(val > x){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return high;
    }
};