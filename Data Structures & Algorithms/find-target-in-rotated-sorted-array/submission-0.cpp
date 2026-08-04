class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        if (n == 0) return -1;

        // Step 1: find pivot (index of minimum element)
        int low = 0, high = n - 1;
        while (high > low)
        {
            int mid = low + (high - low) / 2;
            if (nums[mid] > nums[high])
                low = mid + 1;
            else
                high = mid;
        }
        int pivot = low;

        // Step 2: decide which sorted half target belongs to
        int l, r;
        if (target >= nums[pivot] && target <= nums[n - 1])
        {
            l = pivot;
            r = n - 1;
        }
        else
        {
            l = 0;
            r = pivot - 1;
        }

        // Step 3: standard binary search within that half
        while (l <= r)
        {
            int mid = l + (r - l) / 2;
            if (nums[mid] == target)
                return mid;
            else if (nums[mid] < target)
                l = mid + 1;
            else
                r = mid - 1;
        }

        return -1;
    }
};