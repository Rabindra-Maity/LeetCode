class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int maxi =2;
        int count = 2;

        for(int i=2;i<n;i++){
           if(nums[i]==nums[i-1]+nums[i-2]){
            count ++;
           }
           else count=2;
           maxi = max(maxi , count);
        }
        return maxi;
    }
};