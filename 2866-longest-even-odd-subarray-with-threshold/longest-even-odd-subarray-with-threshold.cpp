class Solution {
public:
    int longestAlternatingSubarray(vector<int>& nums, int threshold) {
        int ans = INT_MIN;
        int n = nums.size();
        for(int i = 0 ; i < n ; i++){
            vector<int> temp;
            for(int j = i ; j < n ; j++) {
                temp.push_back(nums[j]);
                if(temp[0] % 2 == 0) {
                    bool con = true;
                    for(int k = 0 ; k < temp.size() ; k++) {
                        bool r = (temp[k] > threshold) || (k % 2 == 0 && temp[k] % 2 != 0) || 
                                 (k % 2 == 1 && temp[k] % 2 != 1);
                        if(r) {con = false; break;}
                    }
                    int len = temp.size();
                    if(con) ans = max(ans , len);
                }
            }
        }
        ans = (ans == INT_MIN ? 0 : ans);
        return ans ;
    }
};