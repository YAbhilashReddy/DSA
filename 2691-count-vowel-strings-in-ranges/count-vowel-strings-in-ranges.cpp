class Solution {
public:
    vector<int> vowelStrings(vector<string>& words, vector<vector<int>>& queries) {
        int n = words.size();
        vector<int> prefix(n + 1);
        string vowels = "aeiou";
        for(int i = 0 ; i < n ; i++) {
            char f = words[i][0] , l = words[i].back();
            bool valid = vowels.find(f) != string::npos && vowels.find(l) != string::npos;
            prefix[i + 1] = prefix[i] + valid;
        }
        vector<int> ans;
        for(auto &querie : queries) {
            int l = querie[0] , r = querie[1];
            ans.push_back(prefix[r + 1] - prefix[l]);
        }
        return ans;



        // int n = words.size();
        // vector<int> arr(n , 0);
        // string vowels = "aeiou";
        // for(int i = 0 ; i < n ; i++) {
        //     char f = words[i][0] , l = words[i].back();
        //     bool r = vowels.find(f) != string::npos && vowels.find(l) != string::npos;
        //     arr[i] += r;
        // }

        // vector<int> prefix(n);
        // prefix[0] = arr[0];
        // for(int i = 1 ; i < n ; i++) prefix[i] = arr[i] + prefix[i-1];
        
        // vector<int> ans;
        // for(auto querie : queries) {
        //     int l = querie[0] , r = querie[1];
        //     int sol = prefix[r];
        //     if(l) sol -= prefix[l-1];
        //     ans.push_back(sol);
        // }
        // return ans;
    } 
};