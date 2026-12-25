class Solution {
  public:
    vector<int> leaders(vector<int>& arr) {
        // code here
        stack<int> st;
        
        int n = arr.size();
        
        for(int i = n-1 ; i >= 0 ; i--){
            
            if(st.empty()){
                st.push(arr[i]);
            }
            
            else if(arr[i] >= st.top()){
                st.push(arr[i]);
            }
        }
        
        vector<int> v;
        
        while(!st.empty()){
            
            v.push_back(st.top());
            st.pop();
        }
        
        return v;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna