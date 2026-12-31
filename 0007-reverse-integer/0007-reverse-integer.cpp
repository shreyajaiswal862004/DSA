class Solution {
public:
    int reverse(int x) {
        int sign=0;

        int digit=0;
        while(x){
            int  num=x%10;

            if(digit>INT_MAX/10 || (digit==INT_MAX && num>7)) return 0;
            if(digit<INT_MIN/10 || (digit==INT_MIN && num<-8)) return 0;
            
            digit=digit*10+num;
            x=x/10;
        }

        return digit;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna