class Solution {
public:
    vector<int> findTwoElement(vector<int>& arr) {

        int n = arr.size();
        int a = 0;

        for(int i = 0; i < n; i++){
            a = a ^ (i+1) ^ arr[i];
        }

        int cnt = 0;
        int num = a;

        while((num & 1) == 0){
            cnt++;
            num >>= 1;
        }

        int num1 = 0;
        int num2 = 0;

        // Group numbers from 1 to n
        for(int i = 1; i <= n; i++){

            int x = i;

            if(((x >> cnt) & 1) == 0){
                num1 ^= x;
            }
            else{
                num2 ^= x;
            }
        }

        // WRONG: You missed grouping the original array elements.
        // CORRECTED: Add this loop.

        for(auto x : arr){

            if(((x >> cnt) & 1) == 0){
                num1 ^= x;
            }
            else{
                num2 ^= x;
            }
        }

        bool isPresent = false;

        for(auto x : arr){
            if(x == num1){
                isPresent = true;
                break;
            }
        }

        if(isPresent){
            return {num1, num2};
        }

        return {num2, num1};
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna