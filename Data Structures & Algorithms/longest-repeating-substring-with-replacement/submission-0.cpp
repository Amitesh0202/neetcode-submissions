class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int> mpp;
        int l = 0, best = 0, maxFreq = 0;

        for (int r = 0; r < s.size(); r++) {
            mpp[s[r]]++;
            maxFreq = max(maxFreq, mpp[s[r]]);

            while ((r - l + 1) - maxFreq > k) {   // too many replacements
                mpp[s[l]]--;
                l++;
            }

            best = max(best, r - l + 1);
        }
        return best;
    }
};