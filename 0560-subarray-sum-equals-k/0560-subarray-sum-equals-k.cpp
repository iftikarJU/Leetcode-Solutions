class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {

        int n = nums.size();

        unordered_map<int,int> mp;
        int sum = 0;
        int count = 0;

        for(int i = 0 ; i < n; i++){
            sum += nums[i];

            if(sum == k){
                count++;
            }

            if(mp.count(sum-k)){

                count += mp[sum-k];
            }

            mp[sum]++;
        }

        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna