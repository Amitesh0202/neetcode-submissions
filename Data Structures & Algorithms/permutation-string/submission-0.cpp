class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int k = s1.size(), n = s2.size();
        if (k > n) return false;

        vector<int> need(26, 0), window(26, 0);
        for (char c : s1) need[c - 'a']++;

        for (int i = 0; i < n; i++) {
            window[s2[i] - 'a']++;                  // add new char
            if (i >= k) window[s2[i - k] - 'a']--;  // remove old char
            if (window == need) return true;
        }
        return false;
    }
};