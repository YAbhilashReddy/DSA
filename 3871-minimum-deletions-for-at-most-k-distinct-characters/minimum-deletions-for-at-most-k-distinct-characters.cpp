class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> arr(26,0);
        for(char c:s) {
            arr[c - 'a']++;
        }

        int count = 0 , total = 0;

        for(int i : arr) {
            count += (i > 0);
        }

        sort(arr.begin() , arr.end());

        if(count <= k) total = 0;
        else {
            int i = 0;
            while(count != k) {
                if(arr[i]) {
                    total += arr[i];
                    arr[i] = 0;
                    count--;
                }
                i++;
            }
        }
        return total;
    }
};