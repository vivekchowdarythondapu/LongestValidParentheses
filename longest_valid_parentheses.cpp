#include <algorithm>
#include <iostream>
#include <stack>
#include <string>
#include <vector>

// Returns the length of the longest valid (well-formed) parentheses substring.
// Uses a stack of indices. The stack is seeded with -1 as a base index.
// - On '(' push its index.
// - On ')' pop the top; if the stack becomes empty, no unmatched '(' exists,
//   so push the current index as the new base.
// - Otherwise the top of the stack is the index just before the current
//   valid run, so the valid substring ending at i has length i - top.
int longestValidParentheses(const std::string& s) {
    std::stack<int> st;
    st.push(-1);
    int maxLen = 0;

    for (int i = 0; i < static_cast<int>(s.size()); ++i) {
        if (s[i] == '(') {
            st.push(i);
        } else {
            st.pop();
            if (st.empty()) {
                st.push(i);
            } else {
                maxLen = std::max(maxLen, i - st.top());
            }
        }
    }
    return maxLen;
}

static void printExample(const std::string& s) {
    std::cout << "s = \"" << s << "\" -> " << longestValidParentheses(s) << std::endl;
}

int main(int argc, char* argv[]) {
    // If a string argument is provided, evaluate it; otherwise run the
    // documented examples.
    if (argc > 1) {
        std::cout << longestValidParentheses(argv[1]) << std::endl;
        return 0;
    }

    // Examples from the problem statement.
    printExample("(()");    // Output: 2
    printExample(")()())"); // Output: 4
    printExample("");       // Output: 0

    // Additional checks.
    printExample("()()");   // Output: 4
    printExample("())");    // Output: 2
    printExample("(()())"); // Output: 6
    printExample(")(())("); // Output: 4

    return 0;
}
