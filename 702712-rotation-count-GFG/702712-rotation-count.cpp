class Solution {
  public:
    int findKRotation(vector<int> &nums) {
        // code Here
        
        int n = nums.size();
                int s = 0;
                int e = n-1;

                while( s < e){

                    int m = s + (e-s)/2;

                    if(nums[m] >= nums[s]){// left part sorted

                        if(nums[s] < nums[e]){
                            e = m;
                        }
                        else{
                            s = m+1;
                        }
                    }

                    else{ // right part sorted

                        e = m;

                    }


                }

                return s;
        
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna