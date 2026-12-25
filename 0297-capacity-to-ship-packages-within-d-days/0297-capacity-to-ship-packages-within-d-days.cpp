class Solution {
    // Finding the max ele of array
    int maxiEle(vector<int>& weights) {
        int maxi = INT_MIN;
        for (int i = 0; i < weights.size(); i++) {
            if (maxi < weights[i]) {
                maxi = weights[i];
            }
        }
        return maxi;
    }

    // Cal the sum of array
    long long sumOfWeights(vector<int>& weights) {
        long long sum = 0;
        for (int i = 0; i < weights.size(); i++) {
            sum += weights[i];
        }
        return sum;
    }

    // Calculating the days required to ship pkg with load
    int daysRequiredWithLoad(vector<int>& weights, int capacity) {
        int days = 1;
        long long load = 0;

        for (int i = 0; i < weights.size(); i++) {
            if (load + weights[i] > capacity) {
                days++;
                load = weights[i];
            } else {
                load += weights[i];
            }
        }
        return days;
    }

   public:
    int shipWithinDays(vector<int>& weights, int days) {
        int low = maxiEle(weights);
        long long high = sumOfWeights(weights);

        while (low <= high) {
            long long mid = low + (high - low) / 2;
            int daysCount = daysRequiredWithLoad(weights, mid);

            if (daysCount <= days) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }
};