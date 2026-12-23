class Solution {
public:
    int countNumbersWithUniqueDigits(int n) {
         if (n == 0) return 1;
        
        int total = 10;          // Base case for n = 1 (digits 0-9)
        int uniqueDigits = 9;    // Choices for the first digit (1-9)
        int availableDigits = 9; // Remaining choices for subsequent digits (0-9 minus used)
        
        while (n > 1 && availableDigits > 0) {
            uniqueDigits *= availableDigits;
            total += uniqueDigits;
            availableDigits--;
            n--;
        }
        
        return total;
    }
};