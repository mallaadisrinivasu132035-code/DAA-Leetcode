#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> result;
        int n = static_cast<int>(nums.size());
        long long targetLL = target;

        for (int i = 0; i < n - 3; ++i) {
            if (i > 0 && nums[i] == nums[i - 1]) continue;

            // Prune if smallest/largest possible 4-sum for this i is out of range
            long long minI = static_cast<long long>(nums[i]) + nums[i + 1] + nums[i + 2] + nums[i + 3];
            if (minI > targetLL) break;
            long long maxI = static_cast<long long>(nums[i]) + nums[n - 3] + nums[n - 2] + nums[n - 1];
            if (maxI < targetLL) continue;

            for (int j = i + 1; j < n - 2; ++j) {
                if (j > i + 1 && nums[j] == nums[j - 1]) continue;

                long long minJ = static_cast<long long>(nums[i]) + nums[j] + nums[j + 1] + nums[j + 2];
                if (minJ > targetLL) break;
                long long maxJ = static_cast<long long>(nums[i]) + nums[j] + nums[n - 2] + nums[n - 1];
                if (maxJ < targetLL) continue;

                int left = j + 1;
                int right = n - 1;

                while (left < right) {
                    long long sum = static_cast<long long>(nums[i]) + nums[j] + nums[left] + nums[right];
                    if (sum == targetLL) {
                        result.push_back({nums[i], nums[j], nums[left], nums[right]});
                        ++left;
                        --right;
                        while (left < right && nums[left] == nums[left - 1]) ++left;
                        while (left < right && nums[right] == nums[right + 1]) --right;
                    } else if (sum < targetLL) {
                        ++left;
                    } else {
                        --right;
                    }
                }
            }
        }

        return result;
    }
};