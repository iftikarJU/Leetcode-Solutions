class Solution {
    void rev(vector<char> &s, int st, int ed){

        if(st >= ed) return;

        char temp = s[st];
        s[st] = s[ed];
        s[ed] = temp;

        rev(s,++st, --ed);
    }
public:
    void reverseString(vector<char>& s) {
        
        int st = 0;
        int ed = s.size()-1;

        rev(s,st,ed);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna