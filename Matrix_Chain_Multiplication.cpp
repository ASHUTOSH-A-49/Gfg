class Solution {
  public:
  vector<vector<int>> dp;
  int solve(int i,int j,vector<int> &arr){
      if(i==j) return 0;
      if(dp[i][j]!=-1) return dp[i][j];
      int mini = INT_MAX;
      for(int k = i;k<j;k++){
          int steps = arr[i-1]*arr[k]*arr[j]; //immediate matrix multiplication step
          steps+= solve(i,k,arr)+solve(k+1,j,arr); //deeper steps summation
          mini = min(mini,steps);
      }
      return dp[i][j] = mini;
  }
    int matrixMultiplication(vector<int> &arr) {
        // code here
        int n = arr.size();
        dp.assign(n,vector<int>(n,-1));
        return solve(1,n-1,arr);
    }
};
