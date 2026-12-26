class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        
        int n = nums.size();

        int i = n-1-1;

        while(i >= 0 ){

            int j = n-1;

            while(j > i && nums[i] >= nums[j]){
                j--;
            }

            if( j > i){
                swap(nums[i],nums[j]);
                sort(nums.begin()+i+1,nums.end());
                return;
            }

            i--;
            
        }

        if(i < 0){
            sort(nums.begin(),nums.end());
            return;
        }
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna