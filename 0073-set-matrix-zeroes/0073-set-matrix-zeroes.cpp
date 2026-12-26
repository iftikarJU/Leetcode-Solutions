class Solution {
    void zero(vector<vector<int>>& matrix, int a, int b){
        int m = matrix.size();
        int n = matrix[0].size();

        for(int i = 0 ; i < m ; i++){
            matrix[i][b] = 0;
        }

        for(int j = 0 ; j < n ; j++ ){
            matrix[a][j] = 0;
        }
    }
public:
    void setZeroes(vector<vector<int>>& matrix) {
        vector<pair<int,int>> v;

        int m = matrix.size();
        int n = matrix[0].size();

        for(int i = 0 ; i < m ; i++){
            for(int j = 0 ; j < n ;j++){

                if(matrix[i][j]==0){
                    v.push_back({i,j});
                }
            }
        }

        for(auto p : v){

            zero(matrix,p.first, p.second);
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna