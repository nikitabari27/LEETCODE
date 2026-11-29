class Solution {
public:
    int repeatedNTimes(vector<int>& nums) {
        
        unordered_set<int> mp;

        for(int it: nums){

             if(mp.contains(it)){
                return it;
             }

             mp.insert(it);
        }

       return -1;
    }
};