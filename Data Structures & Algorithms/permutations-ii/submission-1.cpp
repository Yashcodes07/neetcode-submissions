class Solution {
public:
    void solve(vector<int>& nums, vector<int>& temp,
               vector<bool>& used, vector<vector<int>>& ans) {

        if (temp.size() == nums.size()) {
            ans.push_back(temp);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {

            if (used[i]) continue;

            if (i > 0 && nums[i] == nums[i-1] && !used[i-1])
                continue;//extra condition to check duplicate elements arent picked 

            temp.push_back(nums[i]);
            used[i] = true;

            solve(nums, temp, used, ans);

            temp.pop_back();
            used[i] = false;
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;
        vector<int> temp;
        vector<bool> used(nums.size(), false);

        solve(nums, temp, used, ans);

        return ans;
    }
};