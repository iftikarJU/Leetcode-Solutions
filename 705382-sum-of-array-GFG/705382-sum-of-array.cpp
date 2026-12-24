class Solution {
    
    int sum(vector<int> &arr, int idx){
        
        if(idx == -1) return 0;
        
        return arr[idx] + sum(arr,idx-1);
    }
  public:
    int arraySum(vector<int>& arr) {
        // code here
        
        return sum(arr,arr.size()-1);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna