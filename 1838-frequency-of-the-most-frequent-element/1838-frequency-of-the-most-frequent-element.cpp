class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) {

        sort(nums.begin(), nums.end());

        int n = nums.size();

        long long sum = 0;
        int st = 0;
        int ans = 1;

        for(int ed = 0; ed < n; ed++){

            sum += nums[ed];

            while(1LL * nums[ed] * (ed-st+1) - sum > k){

                sum -= nums[st];
                st++;
            }

            ans = max(ans, ed-st+1);
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna