class Solution {
public:
    bool containsNearbyAlmostDuplicate(vector<int>& nums, int indexDiff, int valueDiff) {
        set<long long> st;

        for (int i = 0; i < nums.size(); i++) {

            long long curr = nums[i];

            auto it = st.lower_bound(curr - valueDiff);

            if (it != st.end() && *it <= curr + valueDiff) {
                return true;
            }

            st.insert(curr);

            if (st.size() > indexDiff) {
                st.erase(nums[i - indexDiff]);
            }
        }

        return false;
    }
};
