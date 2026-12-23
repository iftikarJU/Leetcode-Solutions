class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        // code here
        int fst = arr[0];
        int sec = -1;
        int n = arr.size();
        
        for(auto num : arr){
            
            if(num > fst){
                
                sec = fst;
                fst = num;
            }
            else if( num > sec && num < fst){
                sec = num;
            }
        }
        
        return sec;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna