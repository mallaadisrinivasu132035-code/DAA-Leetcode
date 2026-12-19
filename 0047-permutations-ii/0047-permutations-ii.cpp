#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = static_cast<int>(nums.size());

        vector<vector<int>> result;
        vector<int> current;
        vector<bool> used(n, false);

        auto backtrack = [&](auto& self) -> void {
            if (static_cast<int>(current.size()) == n) {
                result.push_back(current);
                return;
            }

            for (int i = 0; i < n; ++i) {
                if (used[i]) continue;
                if (i > 0 && nums[i] == nums[i - 1] && !used[i - 1]) continue;

                used[i] = true;
                current.push_back(nums[i]);
                self(self);
                current.pop_back();
                used[i] = false;
            }
        };

        backtrack(backtrack);
        return result;
    }
};