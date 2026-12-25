class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {

        int n = nums.size();
        vector<int> v(n,0);
        
        int i = 0;
        int j = 1;

        for(int k = 0 ; k < n ; k++){

            if(nums[k] > 0){
                v[i] = nums[k];
                i+=2;
            }
            else{
                v[j] = nums[k];
                j+=2;
            }
        }

        return v;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna