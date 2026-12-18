class Solution {
public:
    bool isBalanced(string num) {
        int evenSum =0;
        int oddSum = 0;
        for(int i=0;i<num.size();i++){
            int number = num[i]-'0';
            if(i%2==0){
               evenSum += number;
            }
            else oddSum += number;
        }
        return evenSum == oddSum;
    }
};