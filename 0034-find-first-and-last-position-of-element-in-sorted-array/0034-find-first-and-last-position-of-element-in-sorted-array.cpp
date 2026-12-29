class Solution {

    int firstOcc(vector<int> &nums, int target){

        int s = 0;
        int n = nums.size();
        int e = n-1;

        while( s < e){

            int m = s + (e-s)/2;

            if( nums[m] < target){
                s = m +1;
            }

            else{
                e = m;
            }
        }

        if(nums[s] != target){
            return -1;
        }

        return s;
    }

    int lastOcc(vector<int> &nums, int target){

        int s = 0;
        int n = nums.size();
        int e = n-1;

        while( s < e){

            int m = s + (e-s+1)/2;

            if(nums[m] <= target){
                s = m;
            }
            else{
                e = m-1;
            }
        }

        if(nums[s] != target){
            return -1;
        }

        return s;
    }

public:
    vector<int> searchRange(vector<int>& nums, int target) {

        if(nums.size() == 0) return {-1,-1};
        
        int a = firstOcc(nums,target);
        int b = lastOcc(nums,target);

        return {a,b};
    }
};