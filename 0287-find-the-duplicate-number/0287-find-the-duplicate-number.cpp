class Solution {
public:
    int findDuplicate(vector<int>& nums) {
       
        int n =nums.size();
        int left =0;
        sort(nums.begin(),nums.end());
        for( int i =1; i <n ; i++){
           if(nums[i]==nums[left]){
            return nums[i];
           }
left++;
        }
        return 0;
    }
};