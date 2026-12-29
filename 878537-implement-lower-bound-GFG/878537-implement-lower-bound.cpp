class Solution {
  public:
    int lowerBound(vector<int>& arr, int target) {
        // code here
        
        int s = 0;
        int e = arr.size()-1;
        
        while(s < e){
            
            int m = s + (e-s)/2;
            
            if(arr[m] >= target){
                e = m;
            }
            else {
                s = m + 1;
            }
        }
        
        return arr[s] < target ? arr.size() : s;
        
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna