class Solution {
public:

// optimal solution takes TC = O(n)     SC = O(1)
    int nCr(int r, int c){
        long long res = 1;
        for(int i=1; i<c; i++){
            res = res * (r-i);
            res = res / i;
        }
        return res;
    }

    //main func
    int pascalTriangleI(int r, int c) {
        return nCr(r, c);
    }
};