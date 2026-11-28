class Solution {
public:
    int countPairs(vector<int>& nums) {
        int cnt=0;
        int MOD=1e9+7;

        unordered_map<int,int>mpp;
        int maxval=*max_element(nums.begin(),nums.end());

        for(int i=0;i<nums.size();i++){
            for(int power=1;power<=2*maxval;power*=2){
                long long x= power-nums[i];

                if(x>=0 && mpp.find(x)!=mpp.end()){
                    cnt=(cnt+mpp[x])%MOD;
                }
            }
            
            mpp[nums[i]]++;
        }
        return cnt;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna