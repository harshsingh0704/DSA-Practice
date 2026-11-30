class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_map<int, int>mp;
        int n =nums.size();
        for( int i =0 ; i <n ; i++){
        
           if(mp[nums[i]]>0){
            return nums[i];
           }
              mp[nums[i]]++;
        }
        return 0;
    }
};