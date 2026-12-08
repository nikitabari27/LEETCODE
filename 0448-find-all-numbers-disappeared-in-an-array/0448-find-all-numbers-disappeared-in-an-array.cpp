class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        
        vector<int> ans;

      set<int>s;

      for(int i=0; i<nums.size(); i++){

        s.insert(nums[i]);
      }

      for(int i=1; i<=nums.size(); i++){
        if(!s.contains(i)){
            ans.push_back(i);
        }
         
      }
      return ans;
    }
};