class Solution {
public:
    int fib(int n) {
        //=> Tabulation [Space Optimal Tabulation] :
        
        if(n == 0) return 0;
        if(n == 1) return 1;

        int pp = 0 , p = 1;

        for(int i = 2 ; i <= n ; i++) {
            int curr = pp + p;
            pp = p;
            p = curr;
        }

        return p;


        //=> Memoization [Recursion]:
        // if(n <= 1) return n;
        // return fib(n - 1) + fib(n - 2);
    }
};