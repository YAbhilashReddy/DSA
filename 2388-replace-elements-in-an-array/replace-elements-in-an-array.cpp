class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int , int> freq;
        for(int i = 0 ; i < nums.size() ; i++) freq[nums[i]] = i+1;
        for(auto operation : operations) {
            int k = operation[0] , v = operation[1];
            if(freq[k]) {
                int idx = freq[k];
                freq.erase(k);
                freq[v] = idx;
            }
        }
        vector<int> ans(nums.size());
        for(auto [k,v] : freq) ans[v-1] = k;
        return ans;
    }
};