class Solution {
public:

    
    int pascalTriangleI(int r, int c) {

        long long res = 1;
        for(int i=1; i<c; i++){
            res = res * (r-i);
            res = res / i;
        }
        return res;
    }
};