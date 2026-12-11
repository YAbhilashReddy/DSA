class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int , int> freq;
        for(int i = 0 ; i < nums.size() ; i++) freq[nums[i]] = i+1;
        for(auto operation : operations) {
            int k = operation[0] , v = operation[1];
            if(freq[k]) {
                int idx = freq[k];
                nums[idx-1] = v;
                freq.erase(k);
                freq[v] = idx;
            }
        }
        return nums;
    }
};