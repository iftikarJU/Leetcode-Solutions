class Solution {
public:
    string largestOddNumber(string num) {
        
        int n = num.size();

        for(int i = n-1 ; i >= 0 ; i--){

            if((num[i] - '0') % 2){
                return num;
            }
            num.pop_back();
        }

        return num;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna