
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int,int> mp;
        int n =nums.size();
       for( int i =0;i < n ; i++){
    mp[nums[i]]++;
  }
  priority_queue<pair<int,int>>pq;
    for(auto it:mp){
        pq.push({it.second,it.first});
    }
    vector<int>ans;
    int x=0;
    while(k>0){
     x=pq.top().second;
        ans.push_back(x);
        pq.pop();
        k--;
    }
    return ans;
    }
};
