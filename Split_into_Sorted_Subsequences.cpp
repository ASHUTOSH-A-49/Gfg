class Solution {
  public:
    int minDecreasingSub(vector<int>& arr) {
        // code here
        multiset<int> st;
        for(int i:arr){
            auto it = st.upper_bound(i);
            if(it!=st.end()){
                st.erase(it);
            }
            st.insert(i);
        }
        return st.size();
    }
};
