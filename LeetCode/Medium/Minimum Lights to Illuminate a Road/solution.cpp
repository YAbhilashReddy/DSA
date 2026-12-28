class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1,0);

        for(int i=0 ; i<n ; i++){

            if(!lights[i]) continue;

            int l = max(0 , i-lights[i]);
            int r = min(n-1 , i+lights[i]);

            diff[l]++;
            diff[r + 1]--;
        }

        int count = 0;
        int activeBulb = 0;
        int ans = 0;

        for(int i = 0 ; i < n ; i++) {
            activeBulb += diff[i];
            
            if(activeBulb == 0) {
                count++;
            } else {
                ans += (count + 2) / 3;
                count = 0;
            }

        }
        ans += (count + 2) / 3;
       
        return ans;
    }
};