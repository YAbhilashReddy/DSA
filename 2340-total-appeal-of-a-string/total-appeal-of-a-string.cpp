class Solution {
public:
    long long appealSum(string s) {
        //stroing latest index 
        vector<int> pos(26 , -1);
        int n = s.length();
        long long total = 0 , prevCount = 0;
        for(int i = 0 ; i < n ; i++) {
            int curr = i - pos[s[i] - 'a'];
            prevCount += curr;
            total += prevCount;
            pos[s[i] - 'a'] = i;
        }
        return total;
    }
};