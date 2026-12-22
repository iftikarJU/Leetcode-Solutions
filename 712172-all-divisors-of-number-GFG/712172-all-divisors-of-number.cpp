class Solution {
  public:
    vector<int> getDivisors(int n) {
        // code here
        
        
        vector<int> ans;
        ans.push_back(1);
        
        if(n == 1) return {1};
        
        for(int i = 2; i <= n/i ; i++){
            
            if( n % i == 0){
                ans.push_back(i);
                
                if( i != n/i) ans.push_back(n/i);
            }
        }
        
        ans.push_back(n);
        
        sort(ans.begin(),ans.end());
        
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna