class Solution {
public:
    string frequencySort(string s) {
        
        unordered_map<char,int> mp;

        for(auto c : s){
            mp[c]++;
        }

        sort(s.begin(),s.end(), [&](auto &a, auto &b)
        {
            if(mp[a] == mp[b]){
                return a < b;
            }
            return mp[a] > mp[b];
        });

        return s;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna