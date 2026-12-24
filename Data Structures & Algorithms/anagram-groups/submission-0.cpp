class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mpp;

        for (string s : strs) {          // s is a copy
            string key = s;
            sort(key.begin(), key.end());
            mpp[key].push_back(s);       // store the original word
        }

        vector<vector<string>> result;
        for (auto& p : mpp) {
            result.push_back(p.second);  // p.second is one group
        }
        return result;
    }
};