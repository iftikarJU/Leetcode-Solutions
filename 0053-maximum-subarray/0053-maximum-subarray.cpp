class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        
        int sum = 0;
        int ans = INT_MIN;

        int left = 0;

        for(int right = 0 ; right < nums.size() ; right++){

            sum += nums[right];
            
            ans = max(ans,sum);

            while(left <= right && sum < 0 ){
                sum -= nums[left];
                left++;
            }
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna