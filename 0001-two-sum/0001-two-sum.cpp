class Solution {
public:
    vector<int> twoSum(vector<int>& as, int target) {
        unordered_map<int,int> mp;

        for(int i = 0 ; i < as.size() ; i++){

            int a = target - as[i];

            if(mp.find(a) != mp.end()){
                return {mp[a],i};// returning the index of the aber and the current index
            }

            else{

                mp[as[i]] = i;
            }
        }

        return {};
    }
};