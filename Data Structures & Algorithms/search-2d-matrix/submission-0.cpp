class Solution {
public:
bool binsearch(const std::vector<int> &vec , int target){
int left = 0;
int right = vec.size() - 1;
while(left <= right){
    int mid = left + ((right-left) / 2);
    if(target > vec[mid]){
        left = mid + 1;
    }
    else if(target < vec[mid]){
        right = mid - 1;
    }
    else if(target == vec[mid]){
        return true;
    }
}
return false;

}
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        for(int i = 0 ; i < matrix.size() ; ++i){
            if(target <= matrix[i][matrix[i].size() - 1] && target >= matrix[i][0]){
            return binsearch(matrix[i] , target);
            break;
            }
        }
        return false;
    }
};
