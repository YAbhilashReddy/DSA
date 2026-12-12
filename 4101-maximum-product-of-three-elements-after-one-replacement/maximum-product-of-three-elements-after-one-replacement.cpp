class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long max1 = 0 , max2 = 0;
        for(int i : nums) {
            long long x = abs(1LL * i);
            if(x > max1) max2 = max1 , max1 = x;
            else if(x > max2) max2 = x;
        }

        long long ans = 100000LL * (max1 * max2);
        return ans;




        // sort(nums.begin() , nums.end());
        
        // long long op1 = abs(1LL * nums[0]) * abs(1LL * nums[1]);
        // long long op2 = abs(1LL * nums.back()) * abs(1LL * nums[nums.size() - 2]);
        // long long op3 = abs(1LL * nums[0]) * abs(1LL * nums.back());
        
        // long long maxi = max({op1 , op2 , op3}) * 1e5;

        // return maxi;
    }
};