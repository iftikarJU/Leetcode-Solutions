class Solution {
public:
    int majorityElement(vector<int>& nums) {
        
        int val = nums[0];
        int cnt = 1;

        for(int i = 1 ; i < nums.size() ; i++){

            if( val == nums[i] ){
                cnt++;
            }

            else {
                cnt--;
            }

            if(cnt < 0){
                cnt = 0;
                val = nums[i];
            }
        }

        return val;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna