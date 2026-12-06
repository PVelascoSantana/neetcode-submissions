class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        if(position.empty()) return 0;

        vector<pair<int, int>> cars(position.size(), {0,0});

        for(int i = 0; i < position.size(); ++i){
            cars[i].first = position[i];
            cars[i].second = speed[i]; 
        }

        sort(cars.rbegin(), cars.rend());

        stack<double> fleets;

        //Iterate by position is faster than through cars
        for(int i = 0; i < position.size(); ++i){
            double time = static_cast<double>(target - cars[i].first) / cars[i].second;

            if(!fleets.empty() && time <= fleets.top())
                continue;

            fleets.push(time);
        }

        return fleets.size();
    }
};
