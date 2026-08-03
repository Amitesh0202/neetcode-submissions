class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int lo = 1;
        int hi = *std::max_element(piles.begin(), piles.end());

        while (lo < hi)
        {
            int mid = lo + (hi - lo) / 2;   // avoids overflow vs (lo+hi)/2

            long long hoursNeeded = 0;
            for (int pile : piles)
            {
                hoursNeeded += (pile + mid - 1) / mid;  // ceil(pile / mid)
            }

            if (hoursNeeded <= h)
            {
                hi = mid;       // mid works, try to find something smaller
            }
            else
            {
                lo = mid + 1;   // mid too slow, need faster
            }
        }

        return lo;
    }
};