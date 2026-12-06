class Solution {
    vector<vector<int>> ans;
    vector<int>path;
    void backtracking(vector<int> & nums , vector<bool> &used){
        int n = nums.size();
        if(path.size() == nums.size()){
            ans.push_back(path);
            return;
        }
        for(int i = 0 ; i < nums.size() ; ++i){
            if(used[i]){
                continue;
            }
            path.push_back(nums[i]);
            used[i] = true;
            backtracking(nums,used);
            path.pop_back();
            used[i] = false;
        }
    }
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<bool>used (nums.size() , false);
        backtracking(nums , used);
        return ans;
    }
};
