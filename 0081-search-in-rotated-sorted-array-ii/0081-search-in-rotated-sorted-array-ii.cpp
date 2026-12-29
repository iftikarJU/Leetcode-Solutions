class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int n = nums.size();
        int s = 0;
        int e = n-1;

        while( s < e){

            int m = s + (e-s)/2;

            if(nums[m] == target) return true;

            if(nums[s] == nums[e]){
                s++;
            }

            else if(nums[m] >= nums[s]){// left part sorted

                if( nums[m] >= target && nums[s] <= target){
                    e = m;
                }
                else{
                    s = m+1;
                }
            }

            else{ // right part sorted

                if(target >= nums[m] && target <= nums[e]){
                    s = m;
                }
                else{
                    e = m -1;
                }

            }

            
        }
        
        if(nums[s] != target) return false;
        return true;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna