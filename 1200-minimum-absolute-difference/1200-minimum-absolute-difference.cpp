class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        int n = arr.size();
        int mini = INT_MAX;
        sort(arr.begin(),arr.end());

        vector<vector<int>>ans;

        for(int i=1 ; i<n ; i++){
            int diff = arr[i] - arr[i-1];
            if(diff < mini) {
                mini = diff;
                ans.clear();
                ans.push_back({arr[i-1] , arr[i]});
            }
            else if(diff == mini){
                ans.push_back({arr[i-1] , arr[i]});
            }
        }
        return ans;
    }
};