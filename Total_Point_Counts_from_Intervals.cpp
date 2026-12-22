class Solution {
  public:
    vector<int> pointCounts(int n, vector<vector<int>> &intervals) {
        // code here
        vector<int> diff(n+1,0);
        for(auto & v:intervals){
            int l = v[0],r = v[1],x = v[2];
            diff[l]+=x;
            diff[r+1]-=x;
        }
        diff.erase(diff.begin()+n);
        int sum = 0;
        vector<int> ans(n);
        for(int i = 0;i<n;i++){
            sum+=diff[i];
            ans[i] = sum;
        }
        return ans;
        
    }
};
