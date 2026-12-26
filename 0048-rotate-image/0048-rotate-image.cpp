class Solution {
    void swapM(vector<vector<int>>& matrix, int c1, int c2){
        int n1 = matrix.size();

        for(int i = 0 ; i < n1 ; i++){
            swap(matrix[i][c1], matrix[i][c2]);
        }
    }
public:
    void rotate(vector<vector<int>>& matrix) {
        
        int n1 = matrix.size();
        int n2 = matrix[0].size();

        int st = 0 ; 
        int ed = n2-1;

        while(st < ed){
            swapM(matrix,st,ed);
            st++;
            ed--;
        }

        n1--;

        for(int i = 0 ; i < n1; i++){

            for(int j = 0 ; j < n1-i; j++){

                swap(matrix[i][j], matrix[n2-j-1][n2-i-1]);
            }
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna