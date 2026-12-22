class Solution {
  public:
    int factorial(int n) {
        // code here
        int ans = 1;
        
        while(n){
            ans *= n;
            n--;
        }
        
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna