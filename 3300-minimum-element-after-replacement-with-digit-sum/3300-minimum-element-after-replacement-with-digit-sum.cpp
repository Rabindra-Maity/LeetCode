class Solution {
public:
    int minElement(vector<int>& nums) {
        vector<int>ans;
        int mini = INT_MAX;
        for(int i=0;i<nums.size();i++){
            int sum = 0;
            while(nums[i]>0){
                int ld = nums[i]%10;
                sum += ld;
                nums[i] = nums[i]/10;
            }
            mini = min(mini , sum);
        }
        return mini;
    }
};