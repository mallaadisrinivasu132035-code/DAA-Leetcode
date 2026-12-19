#include <vector>
#include <algorithm>

class Solution {
public:
    int maxProfit(std::vector<int>& prices) {
        int minPrice = prices[0];
        int maxProfit = 0;

        for (int i = 1; i < prices.size(); ++i) {
            
            int profit = prices[i] - minPrice;
            
            
            maxProfit = std::max(maxProfit, profit);
            
            minPrice = std::min(minPrice, prices[i]);
        }

        return maxProfit;
    }
};