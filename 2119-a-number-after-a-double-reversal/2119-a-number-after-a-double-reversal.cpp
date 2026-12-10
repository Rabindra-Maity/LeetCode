class Solution {
    int reverse(int n){
        int rev =0;
        while(n>0){
            int ld = n%10;
            rev = rev*10 + ld;
            n = n/10;
        }
        return rev;
    }
public:
    bool isSameAfterReversals(int num) {
       int rev =  reverse(num);
       int ans = reverse(rev);

       return num == ans;
    }
};