#include <vector>
#include <stack>
#include <utility>
#include <algorithm>
using namespace std;

class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int, double>> cars;
        cars.reserve(n);

        for (int i = 0; i < n; i++) {
            double timeToTarget = (double)(target - position[i]) / speed[i];
            cars.push_back({position[i], timeToTarget});
        }

        sort(cars.begin(), cars.end(), [](const auto& a, const auto& b) {
            return a.first > b.first;
        });

        stack<double> fleets;
        for (int i = 0; i < n; i++) {
            double time = cars[i].second;
            if (fleets.empty() || time > fleets.top()) {
                fleets.push(time);
            }
        }

        return (int)fleets.size();
    }
};