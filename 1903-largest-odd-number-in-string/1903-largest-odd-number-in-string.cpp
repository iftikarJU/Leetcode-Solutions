class Solution {
public:
    string largestOddNumber(string num) {
        
        string s;

        int n = num.size();
        int idx = -1;

        for(int i = n-1 ; i >= 0 ; i--){

            int val = num[i] - '0';

            if(val % 2) {
                idx = i;
                break;
            }
        }

        if( idx == -1) return "";

        for(int i = 0 ; i <= idx; i++){
            s.push_back(num[i]);
        }

        return s;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna