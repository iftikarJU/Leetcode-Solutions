class Solution {
public:
    int findMin(vector<int>& nums) {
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

        return nums[s];
    }
};