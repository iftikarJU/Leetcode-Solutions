class Solution {
  public:
    int gcd(int a, int b) {
        // code here
        if( a >= b){
            if( a % b == 0) return b;
        }else{
            if( b % a == 0) return a;
        }
        
        if( a > b ){
            return gcd( b, a%b );
        }else{
            return gcd( a, b%a );
        }
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna