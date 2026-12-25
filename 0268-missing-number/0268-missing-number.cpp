class Solution {
public:
    int missingNumber(vector<int>& nums) {
        
        int num = 0;

        int n = nums.size();

        for(int i = 0 ; i < n ; i++){
            num ^= (i ^ nums[i]);
        }

        num ^= n;

        return num;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna