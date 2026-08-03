class Solution {
public:
    int search(vector<int>& nums, int target) {
      int size = nums.size();
      int min = 0;
      int max = size-1;
      while(max>=min){
        int mid = (min+max+1)/2;
        if(target==nums[mid])
        {
            return mid;
        }
        if(target>nums[mid])
        {
            min = mid + 1;
        }
        if(target<nums[mid])
        {
            max = mid -1;
        }
      }
      return -1;
    }
};
