// LeetCode 242 - Valid Anagram | Time: O(n) | Space: O(1) (26 letters)
// Approach: count letters of s, subtract letters of t, all counts must be 0.
#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;
        int count[26] = {0};
        for (size_t i = 0; i < s.size(); i++) {
            count[s[i] - 'a']++;
            count[t[i] - 'a']--;
        }
        for (int c : count)
            if (c != 0) return false;
        return true;
    }
};

int main() {
    Solution s;
    cout << boolalpha;
    cout << "anagram, nagaram -> " << s.isAnagram("anagram", "nagaram") << "\n";
    cout << "rat, car -> " << s.isAnagram("rat", "car") << "\n";
    return 0;
}
