class Solution {
public:
    int numDecodings(string s) {
        if(s.size() == 1 && s[0] == '0'){
            return 0;
        }
        if(s.size() == 1){
            return 1;
        }
        std::vector<int>dp(s.size() + 1);
        dp[0] = 1;
        for(int i = 1 ; i < s.size() + 1 ; ++i){
            if(s[i-1] != '0'){
                dp[i] += dp[i-1];
            }
            if(i >= 2){
                int num = (((s[i-2] - '0') * 10 ) + (s[i-1] - '0'));
                if(num <= 26 && num >= 10){
                    dp[i] += dp[i-2];
                }
            }
        }
        return dp[s.size()];

    }
};
