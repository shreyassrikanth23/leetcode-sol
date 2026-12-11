// LeetCode 344 - Reverse String | Time: O(n) | Space: O(1)
// Approach: two pointers swap characters from both ends towards the middle.
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void reverseString(vector<char>& s) {
        int left = 0, right = (int)s.size() - 1;
        while (left < right) swap(s[left++], s[right--]);
    }
};

int main() {
    Solution sol;
    vector<char> s = {'h', 'e', 'l', 'l', 'o'};
    sol.reverseString(s);
    cout << "Input: hello -> ";
    for (char c : s) cout << c;
    cout << "\n";
    vector<char> t = {'H', 'a', 'n', 'n', 'a', 'h'};
    sol.reverseString(t);
    cout << "Input: Hannah -> ";
    for (char c : t) cout << c;
    cout << "\n";
    return 0;
}
