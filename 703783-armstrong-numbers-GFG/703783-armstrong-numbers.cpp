class Solution {
    
    int cntdig(int a){
        int cnt = 0;
        
        while( a ){
            cnt++;
            a /= 10;
        }
        
        return cnt;
    }
  public:
    bool armstrongNumber(int n) {
        // code here
        long long num = 0;
        
        int temp = n;
        
        while(temp){
            
            num += pow(temp%10, cntdig(n));
            temp/= 10;
        }
        
        return num == n ? true : false;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna