class Solution {
public:
    int minimumPrefixLength(vector<int>& nums) {
        int n = nums.size();
        int i = n - 2;

        // move left while suffix is strictly increasing
        while (i >= 0 && nums[i] < nums[i + 1]) {
            i--;
        }

        return i + 1;
    }
};