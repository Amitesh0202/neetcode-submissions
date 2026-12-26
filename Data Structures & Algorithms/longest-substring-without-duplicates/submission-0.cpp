class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> mpp;
        int n = s.size();
        int l = 0;      // left edge of the window
        int best = 0;

        for (int r = 0; r < n; r++) {
            mpp[s[r]]++;

            while (mpp[s[r]] > 1) {   // duplicate inside window
                mpp[s[l]]--;
                l++;
            }

            best = max(best, r - l + 1);
        }
        return best;
    }
};