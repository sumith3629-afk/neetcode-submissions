class Solution {
std::vector<vector<int>> ans;
std::vector<int>path; 
void backtracking(std::vector<int> nums , int i){
    if(i == nums.size()){
        ans.push_back(path); 
        return;
    }
    path.push_back(nums[i]);
    backtracking(nums , i + 1);
    path.pop_back();
    backtracking(nums , i+ 1);
}
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin() , nums.end());
        backtracking(nums , 0);
        std::set<vector<int>> s(ans.begin(), ans.end());
        std::vector<vector<int>> ans_(s.begin(), s.end());
        return ans_;

    }
};
