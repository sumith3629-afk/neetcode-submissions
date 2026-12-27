class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        std::vector<int> vec(cost.size() + 1);
        vec[0] = 0;
        vec[1] = 0;
        for (int i = 2; i < cost.size() + 1; ++i) {
            vec[i] = min(vec[i - 1] + cost[i - 1], vec[i - 2] + cost[i - 2]);
        }
        return vec[cost.size()];
    }
};