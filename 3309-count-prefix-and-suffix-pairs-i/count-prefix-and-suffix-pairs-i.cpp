class Solution {
public:

    bool isPrefixAndSuffix(string &a , string &b) {
        int A = a.length() , B = b.length();

        if(A > B) return false;

        string x = b.substr(0 , a.length());
        int len = B - A;
        string y = b.substr(len , A) ;
        
        return x == a && y == a;
    }

    int countPrefixSuffixPairs(vector<string>& words) {
        int count = 0 , n = words.size();
        for(int i = 0 ; i < n ; i++) {
            for(int j = i + 1;  j < n ; j++) {
                count += isPrefixAndSuffix(words[i] , words[j]);
            }
        }
        return count;
    }
};