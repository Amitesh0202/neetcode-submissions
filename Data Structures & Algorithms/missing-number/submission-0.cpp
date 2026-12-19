class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        int ans = n;                 // start with n, since indices only go to n-1

        for (int i = 0; i < n; i++)
        {
            ans = ans ^ i ^ nums[i];
        }

        return ans;
    }
};