class Solution {
  public:
    int minSubsets(vector<int>& arr) {
        // code here
        map<int,int> mp;
        for(int i:arr) mp[i]++;
        int maxsub = 1;
        for(auto &p:mp){
            maxsub = max(maxsub,p.second);
        }
        return maxsub;
    }
};
