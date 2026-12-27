class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,int>> cars;
        for (int i = 0; i < position.size(); i++) {
            cars.push_back({position[i], speed[i]});
        }
        sort(cars.rbegin(), cars.rend());   // closest to target first

        int fleets = 0;
        double slowest = 0;                 // arrival time of the fleet ahead

        for (auto& [pos, spd] : cars) {
            double time = (double)(target - pos) / spd;
            if (time > slowest) {           // can't catch up
                fleets++;
                slowest = time;
            }
        }
        return fleets;
    }
};