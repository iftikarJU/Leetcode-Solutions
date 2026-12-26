class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {

        int n1 = matrix.size();
        int n2 = matrix[0].size();

        int sc = 0, sr = 0;
        int ec = n2-1, er = n1-1;

        vector<int> v;

        // FIX 1: Check boundaries instead of vector size
        while(sr <= er && sc <= ec) {

            // left to right
            int i = sr;
            for(int j = sc; j <= ec; j++) {
                v.push_back(matrix[i][j]);
            }

            sr++;

            // top to bottom
            int j = ec;
            for(i = sr; i <= er; i++) {
                v.push_back(matrix[i][j]);
            }

            ec--;

            // right to left

            // FIX 2: Check if rows are still available
            if(sr <= er) {
                i = er;
                for(j = ec; j >= sc; j--) {
                    v.push_back(matrix[i][j]);
                }

                er--;
            }

            // bottom to top

            // FIX 3: Check if columns are still available
            if(sc <= ec) {
                j = sc;
                for(i = er; i >= sr; i--) {
                    v.push_back(matrix[i][j]);
                }

                sc++;
            }
        }

        return v;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna