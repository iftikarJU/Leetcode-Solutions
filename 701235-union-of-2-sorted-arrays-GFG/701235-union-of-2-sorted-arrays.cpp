class Solution {
    int removeDuplicates(vector<int>& arr) {

        int i = 0;

        for(int j = 1; j < arr.size() ; j++){

            if(arr[i] != arr[j]){
                arr[++i] = arr[j]; 
            }
        }

        return i+1;
    }
        
  public:
    vector<int> findUnion(vector<int> &a, vector<int> &b) {
        // code here
        
        vector<int> v;
        
        int i = 0;
        int j = 0;
        
        int n1 = a.size();
        int n2 = b.size();
        
        while( i < n1 && j < n2){
            
            if( a[i] < b[j]){
                v.push_back(a[i]);
                i++;
            }
            
            else {
                v.push_back(b[j]);
                j++;
            }
        }
        
        
        while( i < n1){
            v.push_back(a[i]);
            i++;
        }
        
        while( j < n2){
            v.push_back(b[j]);
            j++;
        }
        
        int k = removeDuplicates(v);
        
        while(v.size() > k){
            v.pop_back();
        }
        
        return v;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna