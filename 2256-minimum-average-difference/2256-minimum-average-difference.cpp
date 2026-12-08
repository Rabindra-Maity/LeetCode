class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int mini = INT_MAX;
        int minIdx = -1;

        long long totalSum = 0;
        for(int i=0 ;i<n ; i++){
           totalSum += nums[i];
        }

        long long prefixSum = 0;
        for(int i=0;i<n;i++){
            prefixSum += nums[i];
            long long prefixAvg = prefixSum/(i+1);
            long long suffixSum = totalSum - prefixSum;
            long long suffixAvg = 0;

            if(i != n - 1) {
                suffixAvg = suffixSum / (n - i - 1);
            }

            int diff = abs(prefixAvg - suffixAvg);
            if(diff < mini){
                minIdx = i;
                mini = diff;
            }
        }
        return minIdx;

    }
};