class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        // sort(nums.begin() , nums.end());
        // int i=0 , count=1;
        // for(int j=1 ; j<nums.size() ; j++){
        //     if(nums[i] == nums[j])count++;
        //     else i=j;
        // }
        // return count >= 2;
        
        unordered_map<int,int> freq;
        for(int i:nums) {
            freq[i]++;
            if(freq[i] > 1) return true;
        }
        return false;
    }
};