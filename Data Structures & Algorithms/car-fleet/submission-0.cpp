class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        
        vector<pair<int,int>> cars;
        stack<double> st;

        for(int i = 0; i < position.size(); i++){
            cars.push_back({position[i], speed[i]});
        }

        sort(cars.rbegin(), cars.rend());

        for(int i = 0; i < position.size(); i++){

            double arrivalTime = (double)(target - cars[i].first) /        cars[i].second;

            if(st.empty()){
                st.push(arrivalTime);
            } else if(arrivalTime > st.top()){
                st.push(arrivalTime);
            } else {
                continue;
            }
        }

        return st.size();
    }
};
