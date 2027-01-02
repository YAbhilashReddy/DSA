class Solution {
public:
    int secondHighest(string s) {
        int F = -1, S = -1;
        for(char c:s){
            if(c >= '0' && c <= '9'){
                int n = c - '0';
                if(n > F) S = F , F = n;
                else if(n > S && n != F) S = n;
            }
        }
        return S;
    }
};