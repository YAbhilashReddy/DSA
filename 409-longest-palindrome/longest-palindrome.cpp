class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char,int> freq;
        for(char c:s) freq[c]++;
        int even = 0 , odd = 0 , evenCount = 0;
        for(auto [k,v] : freq) {
            if(v % 2 == 0) evenCount += v;
            else {
                odd++;
                evenCount += (v - 1);
            }
        }
        if(odd) return evenCount + 1;
        return evenCount;
    }
};