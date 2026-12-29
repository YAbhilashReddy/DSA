class Solution {
  public:
    vector<vector<int>> countFreq(vector<int>& arr) {
        unordered_map<int,int> freq;
        
        vector<int> order;
        
        for(int i : arr) {
            if(!freq[i]) {
                order.push_back(i);
            }
            freq[i]++;
        }
        
        vector<vector<int>> ans;
        
        for(int i : order) {
            ans.push_back({i , freq[i]});
        }
        
        return ans;
    }
};