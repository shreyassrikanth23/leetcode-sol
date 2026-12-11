// LeetCode 121 - Best Time to Buy and Sell Stock | Time: O(n) | Space: O(1)
// Approach (greedy): track the lowest price so far and the best profit
// obtainable by selling on the current day.
#include <iostream>
#include <vector>
#include <climits>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX, best = 0;
        for (int p : prices) {
            if (p < minPrice) minPrice = p;
            else if (p - minPrice > best) best = p - minPrice;
        }
        return best;
    }
};

int main() {
    Solution s;
    vector<int> a = {7, 1, 5, 3, 6, 4};
    vector<int> b = {7, 6, 4, 3, 1};
    cout << "[7,1,5,3,6,4] -> max profit = " << s.maxProfit(a) << "\n";
    cout << "[7,6,4,3,1] -> max profit = " << s.maxProfit(b) << "\n";
    return 0;
}
