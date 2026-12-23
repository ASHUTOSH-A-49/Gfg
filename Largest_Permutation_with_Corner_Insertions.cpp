class Solution {
  public:
    vector<int> largestPermutation(vector<int> &arr) {
        // code here
        int largest = 0;
        vector<int> ans;
        for(int i:arr){
            if(ans.empty()){
                ans.push_back(i);
                largest = i;
                continue;
            }
            if(i>=largest){
                largest = i;
                ans.insert(ans.begin(),i);
            }
            else ans.push_back(i);
        }
        return ans;
    }
};
