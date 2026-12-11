// LeetCode 20 - Valid Parentheses | Time: O(n) | Space: O(n)
// Approach: push opening brackets on a stack; each closing bracket must
// match the top of the stack. The stack must be empty at the end.
#include <iostream>
#include <stack>
#include <string>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for (char c : s) {
            if (c == '(' || c == '[' || c == '{') {
                st.push(c);
            } else {
                if (st.empty()) return false;
                char top = st.top();
                st.pop();
                if ((c == ')' && top != '(') || (c == ']' && top != '[') ||
                    (c == '}' && top != '{'))
                    return false;
            }
        }
        return st.empty();
    }
};

int main() {
    Solution s;
    cout << boolalpha;
    cout << "()[]{} -> " << s.isValid("()[]{}") << "\n";
    cout << "([)] -> " << s.isValid("([)]") << "\n";
    cout << "{[]} -> " << s.isValid("{[]}") << "\n";
    return 0;
}
