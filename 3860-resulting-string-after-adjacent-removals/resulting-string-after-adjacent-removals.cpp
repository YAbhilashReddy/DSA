class Solution {
public:
    string resultingString(string s) {
        string x = "";
        for(char c:s) {
            if(!x.empty()) {
                int diff = abs(x.back() - c);
                if(diff == 1 || diff == 25) {x.pop_back(); continue;}
            }
            x.push_back(c);
        }
        return x;


        // string x = "";
        // for(char c:s){
        //     if(!x.empty() && abs((x.back() - 'a') - (c - 'a')) == 1) x.pop_back();
        //     else if(!x.empty() && ((x.back() == 'z' && c == 'a') || (x.back() == 'a' && c == 'z'))) x.pop_back();
        //     else x.push_back(c);
        // }
        // return x;
    }
};