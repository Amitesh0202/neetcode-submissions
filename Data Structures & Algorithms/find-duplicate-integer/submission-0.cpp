class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int size = nums.size();
        vector<int> arr(size - 1, 0);
        int ans;
        for(int i = 0; i<size; i++)
        {
            int x = nums[i]-1;
            arr[x]++;
        }
        for(int i = 0; i<size-1;i++)
        {
            if(arr[i]>=2)
            {
                ans = i;
                return i+1;
            }
        }
        return -1;
    }
};
