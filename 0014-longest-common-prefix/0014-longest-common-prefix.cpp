class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        
        string s = strs[0];

        int n = strs.size();

        for(int i = 1 ; i < n ; i++){
            
            int j;

            for(j = 0 ; j < strs[i].size() ; j++){
                
                if(s[j] != strs[i][j]) break;
            }

            int sz = s.size();

            for(int k = sz-1; k >= 0 && k >= j; k--){
                s.pop_back();
            }
        }

        return s;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna