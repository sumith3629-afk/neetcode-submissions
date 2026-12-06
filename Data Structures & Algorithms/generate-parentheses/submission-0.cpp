class Solution {
public:
    std::string s;
    std::vector<std::string> ans;
    void backtracking(int n , int open , int close){
    if(s.size() == 2*n){
        ans.push_back(s);
        return;
    }
    if(open < n){
        s += '(';
        backtracking( n , open + 1 , close);
        s.pop_back();
    }
    if(close < open){
        s+= ')';
        backtracking(n , open , close + 1);
        s.pop_back();
    }
    }

    vector<string> generateParenthesis(int n) {
    backtracking(n , 0 , 0);
    return ans;
    }
};
