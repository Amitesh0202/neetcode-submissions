class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size(), best = 0;
        stack<int> st;
        for (int i = 0; i <= n; i++) {
            int cur = (i == n) ? 0 : heights[i]; // 0 flushes the stack
            while (!st.empty() && heights[st.top()] >= cur) {
                int h = heights[st.top()];
                st.pop();
                int left = st.empty() ? -1 : st.top();
                best = max(best, h * (i - left - 1));
            }
            st.push(i);
        }
        return best;
    }
};