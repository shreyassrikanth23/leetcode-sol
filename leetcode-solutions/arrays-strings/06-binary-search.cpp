// LeetCode 704 - Binary Search | Time: O(log n) | Space: O(1)
// Approach: halve the search range each step by comparing with the middle.
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int lo = 0, hi = (int)nums.size() - 1;
        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;   // avoids overflow
            if (nums[mid] == target) return mid;
            if (nums[mid] < target) lo = mid + 1;
            else hi = mid - 1;
        }
        return -1;
    }
};

int main() {
    Solution s;
    vector<int> a = {-1, 0, 3, 5, 9, 12};
    cout << "[-1,0,3,5,9,12], target 9 -> index " << s.search(a, 9) << "\n";
    cout << "[-1,0,3,5,9,12], target 2 -> index " << s.search(a, 2) << "\n";
    return 0;
}
