#include <iostream>
#include <stack>
#include <string>
#include <algorithm>

using namespace std;

/*
Approach:

1. We use a stack to store the indices of opening brackets '('.
2. Push -1 into the stack before starting. It acts as a base index
   for calculating the length of valid substrings.
3. Traverse the string:
   - If the current character is '(', push its index into the stack.
   - If the current character is ')':
        Pop the top element from the stack.
        If the stack becomes empty, push the current index because
         this ')' cannot be matched.
        Otherwise, calculate the current valid substring length as:
             current index - stack.top()
         Update the maximum length if it is greater.
4. Return the maximum valid substring length.

Time Complexity: O(n)
Space Complexity: O(n)
*/

int longestValidParentheses(string s) {

    stack<int> st;
    st.push(-1);

    int maxLength = 0;

    for (int i = 0; i < s.length(); i++) {

        if (s[i] == '(') {

            // Store index of opening bracket
            st.push(i);

        } else {

            // Match current closing bracket
            st.pop();

            if (st.empty()) {

                // No matching opening bracket
                st.push(i);

            } else {

                // Valid substring found
                maxLength = max(maxLength, i - st.top());

            }
        }
    }

    return maxLength;
}

int main() {

    // Sample Test Case 1
    string s1 = "(()";
    cout << "Input: " << s1 << endl;
    cout << "Output: " << longestValidParentheses(s1) << endl;
    cout << endl;

    // Sample Test Case 2
    string s2 = ")()())";
    cout << "Input: " << s2 << endl;
    cout << "Output: " << longestValidParentheses(s2) << endl;
    cout << endl;

    // Sample Test Case 3
    string s3 = "";
    cout << "Input: \"" << s3 << "\"" << endl;
    cout << "Output: " << longestValidParentheses(s3) << endl;

    return 0;
}