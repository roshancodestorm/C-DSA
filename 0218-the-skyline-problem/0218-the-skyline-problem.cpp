class Solution {
    public:
    vector<vector<int>> getSkyline(vector<vector<int>>& buildings) {
        vector<pair<int, int>> events;

        for (auto& b : buildings) {
            events.push_back({b[0], -b[2]});
            events.push_back({b[1], b[2]});
        }

        sort(events.begin(), events.end());

        priority_queue<pair<int, int>> pq;
        pq.push({0, INT_MAX});

        vector<vector<int>> ans;

        for (int i = 0; i < events.size();) {
            int x = events[i].first;

            while (i < events.size() && events[i].first == x) {
                int h = events[i].second;

                if (h < 0) {
                    // Find the building's right boundary
                    int right = 0;
                    for (auto& b : buildings) {
                        if (b[0] == x && b[2] == -h) {
                            right = b[1];
                            break;
                        }
                    }

                    pq.push({-h, right});
                }

                i++;
            }

            while (!pq.empty() && pq.top().second <= x) {
                pq.pop();
            }

            int height = pq.top().first;

            if (ans.empty() || ans.back()[1] != height) {
                ans.push_back({x, height});
            }
        }

        return ans;
    }
};
