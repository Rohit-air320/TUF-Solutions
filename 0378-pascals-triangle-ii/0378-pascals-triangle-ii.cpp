class Solution {
   public:
   // optimal Solution when we have to return ans as vector.
   //Take TC = O(n) + O(colum) SpaceComplixity = O(n) for retruning the ans or else O(1)

    int generateDigit(int r, int c){
        long long res = 1;
        for(int i=1; i<c; i++){
            res *= (r-i);
            res /= i;
        }
        return res;
    } 

    vector<int> pascalTriangleII(int r) {
        vector<int> ans;
        for(int i=1; i<=r; i++){
            ans.push_back(generateDigit(r, i));
        }
        return ans;
    }
};