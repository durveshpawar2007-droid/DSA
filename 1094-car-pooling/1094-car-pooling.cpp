class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        vector<int> stops(1001, 0);

        for (int i = 0; i < trips.size(); i++) {
            int passengers = trips[i][0];
            int from = trips[i][1];
            int to = trips[i][2];

            stops[from] += passengers;
            stops[to] -= passengers;
        }

        int currentPassengers = 0;
        for (int i = 0; i <= 1000; i++) {
            currentPassengers += stops[i];
            if (currentPassengers > capacity) {
                return false;
            }
        }

        return true;
    }
};