class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {

        vector<pair<int, int>> cars;

        for (int i = 0; i < position.size(); i++) {
            cars.push_back({position[i], speed[i]});
        }

        sort(cars.begin(), cars.end());

        stack<pair<int, int>> st;

        for (auto car : cars) {
            st.push(car);
        }

        int grupa=1;
        auto car=st.top();
        st.pop();
        int pozicija=car.first;
        int brzina=car.second;
        double currentTime=double(target-pozicija)/brzina;
        while(!st.empty()){
            
            auto car=st.top();
            st.pop();
            int pozicija=car.first;
            int brzina=car.second;
            double time=double(target-pozicija)/brzina;

            if(time>currentTime){
                grupa++;
                currentTime=time;
            }
        }
        return grupa;

    }
};
