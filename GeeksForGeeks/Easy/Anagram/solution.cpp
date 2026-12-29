class Solution {
  public:
    bool areAnagrams(string& s1, string& s2) {
        vector<int> arr(26,0);
        
        for(char c : s1) {
            arr[c - 'a']++;
        }
        
        for(char c : s2) {
            arr[c - 'a']--;
        }
        
        for(int i : arr) {
            if(i != 0) return false;
        }
        
        return true;
    }
};