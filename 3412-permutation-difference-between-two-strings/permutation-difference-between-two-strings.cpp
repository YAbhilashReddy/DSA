class Solution {
public:
    int findPermutationDifference(string s, string t) {
        int ans = 0 , n = s.length();
        for(int i = 0 ; i < n ; i++) {
            int c = 0;
            for(int j = 0 ; j < n ; j++) {
                if(s[i] == t[j]) {
                    c = abs(i - j);
                    break;
                }
            }
            ans += c;
        }

        return ans;



        // int ans = 0;
        // int n = s.length();
        
        // unordered_map<char,vector<int>> S;
        // unordered_map<char,vector<int>> T;

        // for(int i = 0 ; i < n ; i++) {
        //     S[s[i]].push_back(i);
        //     T[t[i]].push_back(i);
        // }

        // for(auto [k,v] : S) {
        //     vector<int> TT(T[k].begin() , T[k].end());
        //     for(int i = 0 ; i < v.size() ; i++) {
        //         ans += abs(TT[i] - v[i]);
        //     }
        // }
        
        // return ans;
    }
};