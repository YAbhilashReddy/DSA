class Solution {
public:
    int numTeams(vector<int>& rating) {
        int count = 0 , n = rating.size();
        for(int i=0 ; i<n ; i++){
             for(int j=i+1 ; j<n ; j++){
                for(int k=j+1 ; k<n ; k++){
                    bool x = rating[i] < rating[j] && rating[j] < rating[k];
                    bool y = rating[i] > rating[j] && rating[j] > rating[k];
                    count += (x || y);
                }
             }
        }
        return count;
    }
};