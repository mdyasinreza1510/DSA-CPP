//LeetCode 921. Minimum Add to Make Parentheses Valid
// Logic
// - Stack unmatched '(' ko store karega.
// - Ek variable ans rakhenge jo extra brackets count karega.
// - String ko left se right traverse karenge.
// - Agar '(' mile to stack me push kar do.
// - Agar ')' mile aur stack empty na ho, to matching '(' mil gaya, isliye pop kar do.
// - Agar ')' mile aur stack empty ho, to is closing bracket ka koi match nahi hai, isliye ans++.
// - Traversal ke baad stack me jitne '(' bach gaye, un sabke liye ek-ek ')' add karna padega.
// - Final answer = ans + stack.size()

class Solution {
public:
    int minAddToMakeValid(string s) {

        // Stack to store unmatched '('
        stack<char> st;

        // Count extra brackets needed
        int ans = 0;

        // Traverse string
        for (int i = 0; i < s.size(); i++) {

            // Opening bracket
            if (s[i] == '(') {

                st.push(s[i]);
            }
            else {

                // Matching '(' exists
                if (!st.empty()) {

                    st.pop();
                }
                else {

                    // Unmatched ')'
                    ans++;
                }
            }
        }

        // Remaining '(' need closing brackets
        return ans + st.size();
    }
};