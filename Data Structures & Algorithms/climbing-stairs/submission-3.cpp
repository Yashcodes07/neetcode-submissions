class Solution {
public:
    int climbStairs(int n) {
        if (n <= 2) return n; // either we can climb 1 stair or 2 stair at a time 

        int prev2 = 1;  // Ways to reach stair 1
        int prev1 = 2;  // Ways to reach stair 2

        for (int i = 3; i <= n; i++) {
            int curr = prev1 + prev2;

            prev2 = prev1;
            prev1 = curr;
        }

        return prev1;
    }
};