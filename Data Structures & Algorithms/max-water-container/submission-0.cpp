class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0, r = heights.size() - 1;
        int left = 0, right = 0;
        int area = 0;
        int k;
        while (l < r)
        {
            if (heights[l] < heights[r]) 
            {
                k = heights[l]*(r-l);
                area = max(area, k);
                l++;
            } 
            else 
            {
                k = heights[r]*(r-l);
                area = max(area, k);
                r--;
            }
        }
    return area;
    }
};
