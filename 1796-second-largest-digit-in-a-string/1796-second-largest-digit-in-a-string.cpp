class Solution {
public:
    int secondHighest(string s) {

        int n = s.size();

        int secondlargestdigit = -1;

        int largestDigit = -1;

    
         for(int i = 0; i < s.size(); i++) {

            if(isdigit(s[i])) {

                int digit = s[i] - '0';

                if(digit > largestDigit) {
                    secondlargestdigit = largestDigit;
                    largestDigit = digit;
                }
                else if(digit > secondlargestdigit && digit != largestDigit) {
                    secondlargestdigit = digit;
                }
            }
        }

        return secondlargestdigit;
    }
};