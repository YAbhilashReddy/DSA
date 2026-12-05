class Solution {
public:
    int minLength(string s) {
        string x = "";
        for(char c:s) {
            if(!x.empty()) {
                char prev = x.back();
                if((prev == 'A' && c == 'B') || (prev == 'C' && c == 'D')) {
                    x.pop_back();
                    continue;
                }
            }
            x.push_back(c);
        }
        return x.length();



        // string x = "";
        // for(char c:s) {
        //     if(!x.empty() && (x.back() == 'A' && c == 'B' || x.back() == 'C' && c == 'D')) {
        //         x.pop_back();
        //     } else x.push_back(c);
        // }
        // return x.length();
    }
};