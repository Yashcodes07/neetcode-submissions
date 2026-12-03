class Solution {
public:
    void fun(vector<int>& nums, int n, int target,
             vector<vector<int>>& res, int index,
             vector<int>& diary, int sum) {

        if (index == n) {
            if (sum == target) {
                res.push_back(diary);
            }
            return;
        }

        // Not take the current element
        fun(nums, n, target, res, index + 1, diary, sum);

        // Take the current element (can reuse it)
        if (sum + nums[index] <= target) {
            diary.push_back(nums[index]);

            fun(nums, n, target, res, index, diary,
                sum + nums[index]);

            diary.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>> res;
        vector<int> diary;

        fun(nums, n, target, res, 0, diary, 0);

        return res;
    }
};