class Solution {
public:
    bool isPowerOfFour(int n) {
        if(n<=0) return false;
        long long sum =1;
        while(sum < n){
            sum *= 4;
        }
        
      return sum == n;
    }
};