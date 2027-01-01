class Solution {
  public:
    long long  prod(int a, int cnt){
        long long product=1;
        for(int i=0;i<cnt;i++){
            product=product*a;
        }
        return product;
    }
    bool armstrongNumber(int n) {
        // code here
        int num=n;
        int cnt=0;
        long long sum=0;
        while(num){
            num=num/10;
            cnt++;
        }
        
        num=n;
        while(num){
            int a=num%10;
            sum=sum+prod(a,cnt);
            num=num/10;
        }
        
        if(sum==n) return true;
        return false;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna