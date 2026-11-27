class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int l=0, r=nums.size()-1;
        int sum=0, cnt=0;

        while(l<r){
            sum=0;
            sum+=nums[l];
            sum+=nums[r];
            if(sum==k){
                cnt++;
                l++;
                r--;
            }
            else if(sum>k)r--;
            else l++;
        }
        return cnt;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna