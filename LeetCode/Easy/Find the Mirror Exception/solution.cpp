class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st(nums.begin() , nums.end());
        for(int i :nums) {
            int n = i , r = 0;
            while(n) r = 10 * r + (n % 10) , n /= 10;
            if(!st.count(r)) return i;
        }
        return -1;
    }
};