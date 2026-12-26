
class Solution {
public:
    unordered_map<int, unordered_set<int>> dp;
    unordered_set<int> stoneSet;

    bool solve(int pos, int jump, int last) {
        if (pos == last)
            return true;

        if (dp[pos].count(jump))
            return false;

        dp[pos].insert(jump);

        for (int nextJump = jump - 1;
             nextJump <= jump + 1; nextJump++) {

            if (nextJump <= 0)
                continue;

            int nextPos = pos + nextJump;

            if (stoneSet.count(nextPos)) {
                if (solve(nextPos, nextJump, last))
                    return true;
            }
        }

        return false;
    }

    bool canCross(vector<int>& stones) {
        if (stones[1] != 1)
            return false;

        for (int stone : stones)
            stoneSet.insert(stone);

        return solve(1, 1, stones.back());
    }
};
