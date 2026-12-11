// LeetCode 1 - Two Sum | Time: O(n) | Space: O(n)
// Approach: store each value's index in a hash map; for each element,
// check whether (target - value) has already been seen.
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> seen;
        for (int i = 0; i < (int)nums.size(); i++) {
            int need = target - nums[i];
            if (seen.count(need)) return {seen[need], i};
            seen[nums[i]] = i;
        }
        return {};
    }
};

int main() {
    Solution s;
    vector<int> a = {2, 7, 11, 15};
    vector<int> r = s.twoSum(a, 9);
    cout << "Input: [2,7,11,15], target = 9 -> [" << r[0] << "," << r[1] << "]\n";
    vector<int> b = {3, 2, 4};
    r = s.twoSum(b, 6);
    cout << "Input: [3,2,4], target = 6 -> [" << r[0] << "," << r[1] << "]\n";
    return 0;
}
