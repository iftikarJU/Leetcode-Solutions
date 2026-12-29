class Solution {
  public:
    int findCeil(vector<int>& arr, int x) {
        // code here
        
        int s = 0;
        int n = arr.size();
        int e = n-1;
        
        if( arr[e] < x) return -1;
        
        while( s < e){
            
            int m = s + (e-s)/2;
            
            if(arr[m] >= x){
                e = m;
            }
            
            else {
                s = m + 1;
            }
        }
        
        return s;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna