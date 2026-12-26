class Solution {
public:
    void sortColors(vector<int>& nums) {
        
        int n = nums.size();

        int i = -1;
        int j = 0;

        for(int k = 0 ; k < n ; k++){

            if(nums[k] == 0){
                swap(nums[j],nums[k]);
                swap(nums[++i],nums[j++]);
            }

            else if(nums[k] == 1){
                swap(nums[k],nums[j++]);
            }


        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna