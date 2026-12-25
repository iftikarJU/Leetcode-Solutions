class Solution {
    
    void merge(vector<int> & arr, int l , int r, int mid){
        
        vector<int> left;
        vector<int> right;
        
        for(int i = l ; i <= mid ; i++){
            left.push_back(arr[i]);
        }
        
        for(int i = mid+1; i <= r ; i++){
            right.push_back(arr[i]);
            
        }
        
        int i = 0, j = 0, k = l;
        int n1 = mid- l + 1;
        int n2 = r - mid;
        
        
        while ( i < n1 && j < n2){
            
            if(left[i] < right[j]){
                arr[k] = left[i];
                i++;
            }
            else{
                arr[k] = right[j];
                j++;
            }
            k++;
        }
        
        
        while( i < n1){
            arr[k] = left[i];
            i++;
            k++;
        }
        
        while( j < n2 ){
            arr[k] = right[j];
            j++;
            k++;
        }
        
    }
  public:
    void mergeSort(vector<int>& arr, int l, int r) {
        // code here
        if(r == l) return;
        
        int mid = l + (r-l)/2;
        
        mergeSort(arr,l,mid);
        mergeSort(arr,mid+1,r);
        
        merge(arr,l,r,mid);
        
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna