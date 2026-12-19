class Solution{
public:
    int stockBuySell(vector<int> arr, int n){
        int profit = 0;
        int mini = arr[0];
        for(int i=1; i< n; i++){
            int cost = arr[i] - mini;
            profit = max(cost ,profit);
            mini = min(mini, arr[i]);
        }
        return profit;
    }
};

