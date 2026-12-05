class Solution {
public:
    vector<vector<int>> ans;
    vector<int> path;

    void backtracking(vector<int>& nums, int i, int target) {

        if (target == 0) {
            ans.push_back(path);
            return;
        }

        if (i == nums.size() || target < 0) {
            return;
        }

        path.push_back(nums[i]);

        backtracking(nums, i, target - nums[i]);

        path.pop_back();

        backtracking(nums, i + 1, target);
    }

    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        backtracking(nums, 0, target);
        return ans;
    }
};