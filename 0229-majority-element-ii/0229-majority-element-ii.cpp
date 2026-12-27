class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {

        int n = nums.size();

        int a = 0, b = 0;
        int num1 = 0, num2 = 0;

        for(int i = 0; i < n; i++){

            if(a == 0 && nums[i] != num2){
                num1 = nums[i];
                a = 1;
            }
            else if(b == 0 && nums[i] != num1){
                num2 = nums[i];
                b = 1;
            }
            else if(nums[i] == num1){
                a++;
            }
            else if(nums[i] == num2){
                b++;
            }
            else{
                a--;
                b--;
            }
        }

        int c1 = 0, c2 = 0;

        for(auto x : nums){
            if(x == num1) c1++;
            else if(x == num2) c2++;
        }

        vector<int> ans;

        if(c1 > n/3) ans.push_back(num1);
        if(c2 > n/3) ans.push_back(num2);

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna