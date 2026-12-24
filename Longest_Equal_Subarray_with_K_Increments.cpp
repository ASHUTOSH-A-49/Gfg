class Solution {
  public:
    int longestEqualK(vector<int>& arr, int k) {
        // code here
        int n = arr.size();
        if(n==1) return 1;
        int l = 0,r = 0;
        int len = 1;
        long long sum = 0;
        while(r<n){
            long long maxel = *max_element(arr.begin() + l, arr.begin() + r+1);
            sum+=arr[r];
            long long diff  =(long long) (r-l+1)*maxel - sum;
            if(diff<=k){
                len = max(len,r-l+1);
            }else{
                sum-=arr[l];
                l++;
            }
            r++;
            
        }
        return len;
    }
};
