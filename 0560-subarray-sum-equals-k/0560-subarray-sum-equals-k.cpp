class Solution {
public:
    int subarraySum(vector<int>& nums, int target) {
        unordered_map<int,int>mpp;
        mpp[0]=1;
        int cnt=0, sum=0;

        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            if(mpp.find(sum-target)!=mpp.end()){
                cnt+=mpp[sum-target];
            }
            mpp[sum]++;
        }
        return cnt;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna