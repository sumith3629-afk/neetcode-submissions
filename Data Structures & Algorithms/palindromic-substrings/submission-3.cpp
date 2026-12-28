class Solution {
public:
int ct = 0;
int count(std::string s , int left , int right){
    int count = 0;
    while( left >= 0 && right < s.size() && s[left] == s[right]){
        count++;
        left--;
        right++;
    }
    return count;
     
}
    int countSubstrings(string s) {
        int ans = 0;
        for(int i = 0 ; i <= s.size() - 1; ++i){
            int odd = count(s , i , i);
            int even = count(s , i , i + 1);
            ans += odd + even;
            
        }
        return ans;
    
    
    }
};
