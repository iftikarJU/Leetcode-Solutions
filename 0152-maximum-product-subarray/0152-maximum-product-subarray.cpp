class Solution {
public:
    int maxProduct(vector<int>& nums) {

        int ans = INT_MIN;

        int mxm = 1;
        int mnm = 1;

        for(auto x : nums){

            // CORRECTED: Handle negative number by swapping
            if(x < 0){
                swap(mxm, mnm);
            }

            // CORRECTED: Consider starting a new subarray
            mxm = max(x, mxm * x);
            mnm = min(x, mnm * x);

            // CORRECTED: Update answer
            ans = max(ans, mxm);
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna