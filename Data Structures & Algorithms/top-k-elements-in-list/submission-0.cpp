class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mpp;
        for (int x : nums) {
            mpp[x]++;
        }

        vector<int> result;
        for (int r = 0; r < k; r++) {
            int bestNum = 0;
            int bestCount = 0;      // reset on every round

            for (auto& p : mpp) {
                if (p.second > bestCount) {
                    bestCount = p.second;
                    bestNum = p.first;
                }
            }

            result.push_back(bestNum);
            mpp.erase(bestNum);     // so it isn't picked again
        }
        return result;
    }
};