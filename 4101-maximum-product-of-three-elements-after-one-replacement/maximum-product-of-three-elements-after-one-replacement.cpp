class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin() , nums.end());
        
        long long op1 = abs(1LL * nums[0]) * abs(1LL * nums[1]);
        long long op2 = abs(1LL * nums.back()) * abs(1LL * nums[nums.size() - 2]);
        long long op3 = abs(1LL * nums[0]) * abs(1LL * nums.back());
        
        long long maxi = max({op1 , op2 , op3}) * 1e5;

        return maxi;
    }
};