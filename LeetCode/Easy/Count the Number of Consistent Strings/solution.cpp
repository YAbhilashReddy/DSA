class Solution {
public:
    int countConsistentStrings(string allowed, vector<string>& words) {
        vector<bool> alpha(26 , 0);
        for(char c:allowed) alpha[c - 'a'] = true;
        int c = 0;
        for(string word : words) {
            bool check = 1;
            for(char c:word) {
                if(!alpha[c - 'a']) {check = 0; break;}
            }
            c += check;
        }
        return c;
    }
};