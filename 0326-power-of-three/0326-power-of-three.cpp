class Solution {
public:
    bool isPowerOfThree(int n) {
        if(n<=0) return false;
        long long sum =1;
        while(sum < n){
            sum *= 3;
        }
        
      return sum == n;
    }
};