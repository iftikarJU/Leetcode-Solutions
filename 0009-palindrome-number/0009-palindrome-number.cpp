class Solution {
public:
    bool isPalindrome(int x) {
        int temp = x;
        if(x < 0) return false;

        long long num = 0;

        while(x){
            int a = x % 10;
            num = num *10 + a;
            x/=10;
        }

        if(temp == (int)num) return true;
        return false;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna