// LeetCode 283 - Move Zeroes | Time: O(n) | Space: O(1)
// Approach: two pointers; copy each non-zero forward, then fill the rest with 0.
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int write = 0;
        for (int x : nums)
            if (x != 0) nums[write++] = x;
        while (write < (int)nums.size()) nums[write++] = 0;
    }
};

void print(const vector<int>& v) {
    cout << "[";
    for (size_t i = 0; i < v.size(); i++) cout << v[i] << (i + 1 < v.size() ? "," : "");
    cout << "]\n";
}

int main() {
    Solution s;
    vector<int> a = {0, 1, 0, 3, 12};
    s.moveZeroes(a);
    cout << "[0,1,0,3,12] -> "; print(a);
    vector<int> b = {0};
    s.moveZeroes(b);
    cout << "[0] -> "; print(b);
    return 0;
}
