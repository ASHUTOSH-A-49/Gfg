class Solution {
  public:
    vector<int> bitonicArray(int n, int l, int r) {
        // code here
        int diff = r-l+1;
        int lim = 2*diff -1;
        // cout<<diff<<endl;
        if(n>lim || n<=2) return {-1};
        vector<int> ans;
        int inc = 1,dec = 1;
        if(r-l<=n-2){
            dec = r-l;
            inc = n-(r-l)-1;
        }else dec = n-2;
        for(int i = inc;i>=1;i--){
            ans.push_back(r-i);
        }
        ans.push_back(r);
        for(int i = 1;i<=dec;i++){
            ans.push_back(r-i);
        }
        return ans;
    }
};
