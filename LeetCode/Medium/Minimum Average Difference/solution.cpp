class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = accumulate(nums.begin(), nums.end() , 0ll) , mini = LLONG_MAX , total = 0;
        int n = nums.size() , index = 0;
        for(int i=0 ; i<n ; i++){
            total += nums[i];
            long long left = total / (i+1);
            long long right = (i == n-1) ? 0 : (sum - total) / (n-i-1);
            long long diff = llabs(left - right);
            if(diff < mini) mini = diff , index = i;
        }
        return index;
    }
};