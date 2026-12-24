class Solution {
    void rev(vector<int> &arr, int st, int ed){
        if(st >= ed) return ;
        
        swap(arr[st], arr[ed]);
        
        rev(arr,++st,--ed);
    }
  public:
    void reverseArray(vector<int> &arr) {
        // code here
        
        rev(arr,0,arr.size()-1);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna