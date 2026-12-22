class Solution {
  public:
    pair<int, int> countOddEven(vector<int> &arr) {
        // code here
        
        int odd = 0, even = 0;
        
        for(auto it : arr){
            
            if(it % 2 == 0) even++;
            else
            odd++;
        }
        
        return {odd,even};
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna