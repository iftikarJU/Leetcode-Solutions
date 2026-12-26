class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        
        vector<vector<int>> v;

        vector<int> temp1(1,1);

        v.push_back(temp1);

        for(int i = 1; i < numRows ; i++){

            vector<int> temp2;

            for(int j = 0 ; j <= i ; j++){

                int a = 0;
                int b = 0;

                if( j - 1 >= 0) a += temp1[j-1];
                if( j <= temp1.size()-1) b+= temp1[j];

                temp2.push_back(a+b);
            }

            v.push_back(temp2);
            temp1 = temp2;
        }

        return v;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna