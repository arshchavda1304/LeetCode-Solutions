class Solution {
public:
    int reverse(int x) {
        int reversedigit = 0;
        
        while (x != 0) {
            int lastdigit = x % 10;
           
            if (reversedigit > INT_MAX / 10 || (reversedigit == INT_MAX / 10 && lastdigit > 7)) {
                return 0;
            }
            if (reversedigit < INT_MIN / 10 || (reversedigit == INT_MIN / 10 && lastdigit < -8)) {
                return 0;
            }
            
            reversedigit = (reversedigit * 10) + lastdigit;
            x = x / 10;
        }
        return reversedigit;
    }
};