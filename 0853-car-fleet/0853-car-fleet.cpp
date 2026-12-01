class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        stack<double> st;
        vector<pair<int,int>> cars;
        for ( int i =0; i< position.size(); i++) {
            cars.push_back({position[i],speed[i]});
        }
        sort(cars.rbegin(),cars.rend());

        vector<double> time;
        for( int i = 0; i < cars.size() ; i++) {

            time.push_back((double)(target - cars[i].first) / cars[i].second);
        }

        for (int i = 0; i < time.size(); i++) {
            if (st.empty()) {
                st.push(time[i]);
            }
            else if (!st.empty() && time[i] > st.top()) {
                st.push(time[i]);
            }
        }
        return st.size();
    }
};