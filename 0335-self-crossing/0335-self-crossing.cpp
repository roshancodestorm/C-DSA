
class Solution {
public:
    bool isSelfCrossing(vector<int>& distance) {
        int n = distance.size();

        for (int i = 3; i < n; i++) {

            // Case 1: Crosses the line 3 steps before
            if (distance[i] >= distance[i - 2] &&
                distance[i - 1] <= distance[i - 3]) {
                return true;
            }

            // Case 2: Touches the line 4 steps before
            if (i >= 4 &&
                distance[i - 1] == distance[i - 3] &&
                distance[i] + distance[i - 4] >= distance[i - 2]) {
                return true;
            }

            // Case 3: Crosses the line 5 steps before
            if (i >= 5 &&
                distance[i - 2] >= distance[i - 4] &&
                distance[i] + distance[i - 4] >= distance[i - 2] &&
                distance[i - 1] <= distance[i - 3] &&
                distance[i - 1] + distance[i - 5] >= distance[i - 3]) {
                return true;
            }
        }

        return false;
    }
};
