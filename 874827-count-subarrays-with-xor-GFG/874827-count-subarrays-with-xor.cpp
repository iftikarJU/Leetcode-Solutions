class Solution {
  public:
    long subarrayXor(vector<int> &arr, int k) {
        // code here
        int n = arr.size();
        
        unordered_map<int,int> mp;
        
        long cnt = 0;
        int num = 0;
        
        for(int i = 0 ; i < n ; i++){
            
            num ^= arr[i];
            
            if(num == k){
                cnt++;
            }
            
            if(mp.count(num^k)){
                cnt += mp[num^k];
            }
            
            mp[num]++;
        }
        
        return cnt;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna