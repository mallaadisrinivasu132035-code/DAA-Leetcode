#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        int i = n - 2;

        // 1. Find first decreasing element from the right
        while (i >= 0 && nums[i] >= nums[i + 1]) {
            --i;
        }

        // 2. Find element just larger than nums[i] and swap
        if (i >= 0) {
            int j = n - 1;
            while (j > i && nums[j] <= nums[i]) {
                --j;
            }
            swap(nums[i], nums[j]);
        }

        // 3. Reverse the suffix to get the smallest lexicographical order
        reverse(nums.begin() + i + 1, nums.end());
    }
};