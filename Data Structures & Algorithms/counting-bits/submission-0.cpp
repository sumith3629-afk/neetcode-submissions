class Solution {
public:
    vector<int> countBits(int n) {
        std::vector<int> ans;
        int k = 0;
        int offset = 1;
        for(int i = 0 ; i <= n ; ++i){
            if(i == 0){
                ans.push_back(0);
                continue;
            }
            if(offset == i){ 
                ans.push_back(1);
                k++;
                offset *= 2;
            }
            else{
                ans.push_back(1 + ans[i - (offset / 2)]);
            }
        }
        return ans;
    }
};