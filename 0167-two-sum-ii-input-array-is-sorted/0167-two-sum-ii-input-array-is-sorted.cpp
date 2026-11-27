class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int i=0, j=nums.size()-1;
        vector<int>ans;

        while(i<j){
            int sum=0;
            sum+=nums[i];
            sum+=nums[j];
            if(sum==target){
                ans={i+1,j+1};
                break;
            }
            else if(sum>target)j--;
            else i++;
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna