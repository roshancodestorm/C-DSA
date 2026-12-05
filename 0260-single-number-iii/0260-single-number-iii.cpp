class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        unsigned int xr = 0;

        for (int num : nums) {
            xr ^= static_cast<unsigned int>(num);
        }

        // Get rightmost set bit safely
        unsigned int bit = xr & (~xr + 1u);

        int a = 0, b = 0;

        for (int num : nums) {
            if (static_cast<unsigned int>(num) & bit) {
                a ^= num;
            } else {
                b ^= num;
            }
        }

        return {a, b};
    }
};
