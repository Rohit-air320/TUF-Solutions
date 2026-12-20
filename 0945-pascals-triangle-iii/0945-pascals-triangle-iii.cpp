class Solution {
public:
    // Optimal  Solution  takes TC = O(n^2)
    vector<int> generateRow(int r){
        long long res = 1;
        vector<int> ansList;
        ansList.push_back(1);

        for(int i=1; i<r; i++){
            res = res*(r-i);
            res = res / i;
            ansList.push_back(res);
        }
        return ansList;
    }
    vector<vector<int>> pascalTriangleIII(int n) {
        vector<vector<int>> ans;
        for(int i=1; i<=n; i++){
            vector<int> temp = generateRow(i);
            ans.push_back(temp);
        }
        return ans;
    }
};