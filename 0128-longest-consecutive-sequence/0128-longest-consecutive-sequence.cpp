class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st;
        int ans = 0;

        for(auto x : nums){
            st.insert(x);
        }

        for(auto x : st){

            if(st.count(x-1)){
                continue;
            }
            else{

                int cnt = 1;
                int a = x+1;
                while(st.count(a)){
                    a++;
                    cnt++;
                }

                ans = max(ans,cnt);
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna