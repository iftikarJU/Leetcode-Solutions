class Solution {
  public:
    void selectionSort(vector<int> &arr) {
        // code here
        int n = arr.size();
        
        for(int i = 0 ; i < n-1 ; i++){
            
            int sm = arr[i];
            
            int idx = i;
            
            for(int j = i+1 ; j < n ; j++){
                
                if(arr[j] < arr[idx])
                idx = j;
            }
            
            swap(arr[i],arr[idx]);

        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna