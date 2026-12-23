class Solution {
  public:
    int findDiff(vector<int>& arr) {
        // code here
        unordered_map<int,int> mp;
        
        for(auto num : arr){
            mp[num]++;
        }
        
        
        int maxi = INT_MIN;
        int mini = INT_MAX;
        
        for(auto it = mp.begin(); it != mp.end() ; it++){
            
            maxi = max(maxi, it->second);
            mini = min(mini , it->second);
        }
        
        return maxi - mini;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna