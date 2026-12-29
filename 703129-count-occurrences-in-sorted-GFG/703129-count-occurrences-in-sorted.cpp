class Solution {
    
    int firstOcc(vector<int> &nums, int target){
        int s = 0;
        int e = nums.size()-1;
        
        while(s < e){
            
            int mid = s + (e-s)/2;
            
            if( target <= nums[mid]){
                e = mid;
            }
            else{
                s = mid+1;
            }
        }
        
        if(nums[s] == target) return s;
        return -1;
    }
    
    
    int lastOcc(vector<int> &arr, int target){
        
        int s = 0;
        int e = arr.size()-1;
        
        while(s < e){
            
            int mid = s + (1+e-s)/2;
            
            if( arr[mid] <= target){
                s = mid ;
            }
            
            else{
                e = mid-1;
            }
        }
        
        if(arr[s] == target) return s;
        return -1;
    }
  public:
    int countFreq(vector<int>& arr, int target) {
        // code here
        
        int f = firstOcc(arr,target);
        int l = lastOcc(arr,target);
        
        if(f == -1 || l == -1) return 0;
        
        return l-f+1;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna