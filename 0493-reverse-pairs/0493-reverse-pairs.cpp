class Solution {
    void sort(vector<int> &arr, int &ans, int s, int mid , int e){
        
        //
        int a = s, b = mid+1;
        
        while( a <= mid && b <= e){

            long long x = arr[a];
            long long y = arr[b];
            
            if(x > 2* y){
                
                ans += (mid-a+1);
                b++;
            }
            else a++;
        }
        
        vector<int> v1;
        vector<int> v2;
        
        for(int i = s; i <= mid ;i++){
            v1.push_back(arr[i]);
        }
        
        for(int i = mid+1; i <= e ; i++){
            v2.push_back(arr[i]);
        }
        
        int i = 0, j = 0, k = s;
        
        int n1 =  v1.size();
        int n2  = v2.size();
        
        while( i < n1 && j < n2 ){
            
            if(v1[i] < v2[j]){
                
                arr[k] = v1[i];
                i++;
            }   
            
            else {
                arr[k] = v2[j];
                j++;
            }
            
            k++;
            
        }
        
        while( i < n1){
            arr[k] = v1[i];
            i++;
            k++;
        }
        
        while( j < n2){
            arr[k] = v2[j];
            j++;
            k++;
        }
    }
    
    void merge(vector<int> &arr, int &ans, int s, int e){
        
        if( s >= e) return;
        
        int mid = s + (e-s)/2;
        
        merge(arr,ans,s,mid);
        merge(arr,ans,mid+1,e);
        
        sort(arr,ans,s,mid,e);
    }
public:
    int reversePairs(vector<int>& arr) {
        int n = arr.size();
        int ans = 0;
        
        merge(arr,ans,0,n-1);
        
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna