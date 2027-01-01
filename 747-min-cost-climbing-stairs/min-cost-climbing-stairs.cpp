class Solution {
public:
    //=> Recursion Approch : 
    // int minCost(int i , vector<int> &cost) {
        
    //     if(i == 0 || i == 1) {
    //         return cost[i];
    //     }

    //     int oneStep = minCost(i - 1 , cost);
    //     int twoStep = minCost(i - 2 , cost);

    //     return cost[i] + min(oneStep , twoStep);
    // }


    //=> Memoization Approch :
    // int minCost(int i, vector<int> &cost , vector<int> &DP) {
        
    //     if(i == 0 || i == 1) {
    //         return cost[i];
    //     }

    //     if(DP[i] != -1) {
    //         return DP[i];
    //     }

    //     int oneStep = minCost(i - 1 , cost , DP);
    //     int twoStep = minCost(i - 2 , cost , DP);

    //     return DP[i] = cost[i] + min(oneStep , twoStep);
    // }

    int minCostClimbingStairs(vector<int>& cost) {

        //=> Recursion Approch : 
        //int n = cost.size();
        //return min( minCost(n - 1 , cost) , minCost(n - 2 , cost));


        //=>Memoization [Top Down DP] :
        // int n = cost.size();
        // vector<int> DP(n , -1);
        // return min(minCost(n - 1 , cost , DP) , minCost(n - 2  , cost , DP));


        //=>Tabulation [Bottom Up DP]:
        int n = cost.size();

        vector<int> DP(n);

        DP[0] = cost[0];
        DP[1] = cost[1];

        for(int i = 2 ; i < n ; i++) {
            DP[i] = cost[i] + min(DP[i - 1] , DP[i - 2]);
        }

        return min(DP[n - 1] , DP[n - 2]);
    }

};