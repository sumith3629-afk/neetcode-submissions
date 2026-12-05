class Solution {
public:
std::vector<vector<int>> ans;
std::vector<int> path;
void backtracking(std::vector<int> &nums , int i){
    if(i == nums.size()){
        ans.push_back(path);
        return; 
    }    
    path.push_back(nums[i]);
    backtracking(nums , i + 1);
    path.pop_back();
    backtracking(nums , i + 1);

        }
vector<vector<int>> subsets(vector<int>& nums) {
    backtracking(nums , 0);
    return ans;
        
    }
};
