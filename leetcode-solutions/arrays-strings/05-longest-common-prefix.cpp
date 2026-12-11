// LeetCode 14 - Longest Common Prefix | Time: O(S) total chars | Space: O(1)
// Approach: take the first word as the prefix and shorten it until every
// other word starts with it.
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";
        string prefix = strs[0];
        for (size_t i = 1; i < strs.size(); i++) {
            while (strs[i].compare(0, prefix.size(), prefix) != 0) {
                prefix.pop_back();
                if (prefix.empty()) return "";
            }
        }
        return prefix;
    }
};

int main() {
    Solution s;
    vector<string> a = {"flower", "flow", "flight"};
    vector<string> b = {"dog", "racecar", "car"};
    cout << "[flower,flow,flight] -> \"" << s.longestCommonPrefix(a) << "\"\n";
    cout << "[dog,racecar,car] -> \"" << s.longestCommonPrefix(b) << "\"\n";
    return 0;
}
