class Solution {
public:
    int findMin(vector<int> &nums) {
        return search(nums);
    }
    int search(vector<int>& nums){
        int left = 0;
        int right = nums.size() - 1;
        int minimum = nums[left];

        while(left < right){
            int mid = (right - left) / 2 + left;
            if (nums[mid] > nums[right]){
                left = mid + 1;
            }
            if (nums[mid] < nums[right]){
                right = mid - 1;
            }
            minimum = min(minimum, min(nums[mid], nums[mid + 1]));
        }
        return minimum;
    }
};
