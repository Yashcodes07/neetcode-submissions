class Solution {
public:
    void fun(vector<int>& nums, int n, int idx,
             vector<int>& diary, vector<vector<int>>& res) {

        res.push_back(diary);

        for (int i = idx; i < n; i++) {

            if (i > idx && nums[i] == nums[i - 1]) {
                continue;
            }

            diary.push_back(nums[i]);

            fun(nums, n, i + 1, diary, res);

            diary.pop_back();
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int n = nums.size();
        vector<int> diary;
        vector<vector<int>> res;

        fun(nums, n, 0, diary, res);

        return res;
    }
};