class Solution {
  public:
    int gcd(int n1, int n2) {
        // code here
        while(n2){
            int rem=n1%n2;
            n1=n2;
            n2=rem;
        }
        return n1;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna