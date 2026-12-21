class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<int> freq(26 , 0);
        for(int i = 0 ; i < chars.length() ; i++) {
            char c = chars[i];
            freq[c - 'a'] = limits[i];
        }
        int total = 0;
        for(char c : word) {
            if(freq[c - 'a']) total++ , freq[c - 'a']--;
        }

        return total;


        // unordered_map<char , int> freq;
        // for(int i = 0 ; i < chars.length() ; i++) {
        //     freq[chars[i]] = limits[i];
        // }

        // int total = 0;
        // for(char c:word) {
        //     if(freq[c]) total++ , freq[c]--;
        // }
        
        // return total;
    }
};