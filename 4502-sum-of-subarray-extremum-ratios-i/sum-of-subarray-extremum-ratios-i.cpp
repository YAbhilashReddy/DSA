class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        double ans = 0;
        int n = nums.size();
        for(int i = 0 ; i < n ; i++) {
            double maxi = INT_MIN , mini = INT_MAX;
            for(int j = i ; j < n ; j++) {
                maxi = max(maxi , nums[j] * 1.0);
                mini = min(mini , nums[j] * 1.0);
                ans += (double)(maxi/mini);
            }
        }
        return ans;
    }
};