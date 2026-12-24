class Solution {

    bool checkPalin(string &s, int st, int ed){

        if(st >= ed) return true;

        if(s[st] != s[ed]) return false;

        else return true && checkPalin(s,++st, --ed);
    }
public:
    bool isPalindrome(string s) {
        
        int i = 0;

        for(int j = 0 ; j < s.size() ; j++){

            if( (s[j] >= 'a' && s[j] <= 'z') || (s[j] >= 'A' && s[j] <= 'Z') || (s[j] >= '0' && s[j] <= '9')){
                s[i] = s[j];

                if(s[i] >= 'a' && s[i] <= 'z'){
                    s[i] = s[i] - 'a' + 'A';
                }

                i++;
            }
        }

        return checkPalin(s,0,i-1);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna