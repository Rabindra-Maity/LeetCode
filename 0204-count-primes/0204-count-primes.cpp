class Solution {
public:
    int countPrimes(int n) {
        int count =0;
        vector<int>primes;
        for(int i=0;i<=n;i++){
            primes.push_back(1);
        }
        for(int i=2;i*i<=n;i++){
            if(primes[i]==1){
            for(int j=i*i;j<= n;j+=i){
                 primes[j]= 0;
            }
            }
        }
        for(int i=2;i<n;i++){
            if(primes[i]==1) count++;
        }

        return count;
    }
};