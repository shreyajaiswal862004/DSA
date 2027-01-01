class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0) return false;

        long long  digit=0;
        int num=x;
        while(num){
            int a=num%10;
            num=num/10;
            digit=digit*10+a;
        }

        if(digit==x)return true;
        return false;
    }
};