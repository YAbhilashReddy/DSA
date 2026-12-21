class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char , int> freq;
        for(int i = 0 ; i < chars.length() ; i++) {
            freq[chars[i]] = limits[i];
        }

        int total = 0;
        for(char c:word) {
            if(freq[c]) total++ , freq[c]--;
        }
        
        return total;
    }
};