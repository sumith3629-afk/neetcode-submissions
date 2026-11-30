class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        std::vector<pair<int,int>> cars;
        std::stack<double> st;
        std::vector<double> times;
        for(int i = 0 ; i < position.size() ; ++i){
            cars.push_back({position[i] , speed[i]});
        }
        sort(cars.rbegin() , cars.rend());
        for(int i = 0 ; i < position.size() ; ++i){
            times.push_back(((double)target - cars[i].first) / cars[i].second);
            if(st.empty()){
                st.push(times[i]);
            }
            else if(times[i] > st.top()){
                st.push(times[i]);
            }
            } 
        return st.size();
    }
};
