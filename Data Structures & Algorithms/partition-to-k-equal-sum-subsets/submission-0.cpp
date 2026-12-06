class Solution {
public:
    bool solve(vector<int>& nums, vector<int>& buckets,
               int idx, int target) {

        // All elements have been assigned
        if (idx == nums.size()) {
            return true;
        }

        for (int i = 0; i < buckets.size(); i++) {

            // Check whether current element fits
            if (buckets[i] + nums[idx] <= target) {

                // Choose
                buckets[i] += nums[idx];

                // Explore
                if (solve(nums, buckets, idx + 1, target)) {
                    return true;
                }

                // Backtrack
                buckets[i] -= nums[idx];
            }

            // Skip equivalent empty buckets
            if (buckets[i] == 0) {
                break;
            }
        }

        return false;
    }

    bool canPartitionKSubsets(vector<int>& nums, int k) {

        int sum = 0;

        for (int x : nums) {
            sum += x;
        }

        if (sum % k != 0) return false;

        int target = sum / k;

        sort(nums.rbegin(), nums.rend());

        if (nums[0] > target) return false;

        vector<int> buckets(k, 0);

        return solve(nums, buckets, 0, target);
    }
};