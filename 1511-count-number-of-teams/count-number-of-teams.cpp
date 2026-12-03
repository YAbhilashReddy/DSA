class Solution {
public:
    int numTeams(vector<int>& rating) {
        int ans = 0 , n = rating.size();
        for(int i = 1 ; i < n-1 ; i++) {

            //checking rating[i] how many elements are smaller in left & greater in right side :
            int leftSmaller = 0 , leftGreater = 0;

            //checking rating[i] how many elements are greater in left & smaller in right side :
            int rightGreater = 0 , rightSmaller = 0;

            //LEFT SIDE :
            for(int j = 0 ; j < i ; j++) {
                if(rating[j] < rating[i]) leftSmaller++;
                else if(rating[j] > rating[i]) leftGreater++;
            }

            //RIGHT SIDE :
            for(int j = i+1 ; j < n ; j++) {
                if(rating[j] < rating[i]) rightSmaller++;
                else if(rating[j] > rating[i]) rightGreater++;
            }

            ans += leftSmaller * rightGreater;
            ans += leftGreater * rightSmaller;
        }

        return ans;






        //##BRUTE FORCE TC = n ^ 3;

        // int count = 0 , n = rating.size();
        // for(int i=0 ; i<n ; i++){
        //      for(int j=i+1 ; j<n ; j++){
        //         for(int k=j+1 ; k<n ; k++){
        //             bool x = rating[i] < rating[j] && rating[j] < rating[k];
        //             bool y = rating[i] > rating[j] && rating[j] > rating[k];
        //             count += (x || y);
        //         }
        //      }
        // }
        // return count;
    }
};