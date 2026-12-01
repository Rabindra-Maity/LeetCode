class Solution {
public:
    int sumOfPrimesInRange(int n) {
    int count = 0;
    int num  = n;
    int rev = 0;
    while(num >0){
        int ld = num%10;
        rev = rev* 10 + ld;
        num = num/10;
    }
    int mini = min(rev, n);
    int maxi = max(rev , n);


    int ans =0;
    for(int i=mini;i<=maxi;i++){
        int  isPrime = 1;
         if(i < 2) continue;
        for(int j=2;j*j<=i;j++){
            if(i%j==0){
             isPrime = 0;
            break;}
        }

        if(isPrime == 1) ans+= i;
    }

    return ans;
    }
};