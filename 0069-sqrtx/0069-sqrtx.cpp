class Solution {
public:
    int mySqrt(int x) {
        
        if(x == 0) return 0;

        int s = 1;
        int e = x;

        while( s < e){
            
            int mid = s + (e-s)/2;

            int val = x / mid;

            if(val > mid){
                s = mid+1;
            }
            else{
                e = mid;
            }

        }

        int val = x/s;

        if( val < s) return s - 1;
        return s;

    }
};