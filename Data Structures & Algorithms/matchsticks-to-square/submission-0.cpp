class Solution {
public:
    bool solve(vector<int>& matchsticks, vector<int>& sides,
               int idx, int target) {

        // All matchsticks have been used
        if (idx == matchsticks.size()) {
            return true;
        }

        for (int i = 0; i < 4; i++) {

            // Check if matchstick fits on this side
            if (sides[i] + matchsticks[idx] <= target) {

                // Choose
                sides[i] += matchsticks[idx];

                // Explore
                if (solve(matchsticks, sides, idx + 1, target)) {
                    return true;
                }

                // Backtrack
                sides[i] -= matchsticks[idx];
            }

            // Skip equivalent empty sides
            if (sides[i] == 0) {
                break;
            }
        }

        return false;
    }

    bool makesquare(vector<int>& matchsticks) {
        int sum = 0;

        for (int x : matchsticks) {
            sum += x;
        }

        if (sum % 4 != 0) return false;

        int target = sum / 4;

        sort(matchsticks.rbegin(), matchsticks.rend());

        if (matchsticks[0] > target) return false;

        vector<int> sides(4, 0);

        return solve(matchsticks, sides, 0, target);
    }
};