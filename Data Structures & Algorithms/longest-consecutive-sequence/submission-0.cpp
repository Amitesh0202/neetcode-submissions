class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int best = 0;

        for (int x : s) {
            if (s.count(x + 1)) continue;   // not the end of a run

            int len = 1;
            while (s.count(x - len)) {      // go downwards
                len++;
            }
            best = max(best, len);
        }
        return best;
    }
};