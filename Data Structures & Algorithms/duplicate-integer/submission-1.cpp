class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mpp;
        for(int i = 0;i<n;i++)
        {
            mpp[nums[i]]++;
        }
        int k = 0;
        while(k<n)
        {
            if(mpp[nums[k]]>1)
            {
                return true;
            }
            else
            k++;
        }
        return false;
    }
};