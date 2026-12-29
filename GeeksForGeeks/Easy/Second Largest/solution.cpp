class Solution {
  public:
    int getSecondLargest(vector<int> &arr) {
        int max1 = INT_MIN , max2 = INT_MIN;
        for(int i : arr) {
            if(i > max1) {
                max2 = max1;
                max1 = i;
            } else if(i > max2 && i != max1) {
                max2 = i;
            }
        }
        max2 = (max2 == INT_MIN ? -1 : max2);
        return max2;
    }
};