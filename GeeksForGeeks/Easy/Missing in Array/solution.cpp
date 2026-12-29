class Solution {
  public:
    int missingNum(vector<int>& arr) {
        long long sum = 0;
        for(int i = 1 ; i <= arr.size() + 1 ; i++) sum += i;
        long long arrSum = accumulate(arr.begin() , arr.end() , 0);
        return sum - arrSum;
    }
};