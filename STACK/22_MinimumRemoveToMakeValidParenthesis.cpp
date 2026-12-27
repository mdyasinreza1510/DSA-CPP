//LeetCode 1249. Minimum Remove to Make Valid Parentheses
/*
Logic
- Ek stack bana lo jo '(' ke index store karega.
- String ko left se right traverse karo.
- Agar '(' mile to uska index stack me push kar do.
- Agar ')' mile:
  - Agar stack empty nahi hai to matching '(' mil gaya, isliye pop kar do.
  - Agar stack empty hai to ye invalid ')' hai, isliye is position par '*' mark kar do.
- Traversal ke baad stack me jitne indices bache hain, un sab par unmatched '(' hain.
- Un sab positions ko bhi '*' mark kar do.
- Ek nayi string banao aur '*' wale characters skip kar do.
- Wahi final answer hoga.
*/
class Solution {
public:
    string minRemoveToMakeValid(string s) {

        stack<int> st;
        for (int i = 0; i < s.size(); i++) {

            if (s[i] == '(') {

                st.push(i);
            }
            else if (s[i] == ')') {

                if (!st.empty()) {

                    st.pop();
                }
                else {

                    s[i] = '*';
                }
            }
        }
        while (!st.empty()) {

            s[st.top()] = '*';
            st.pop();
        }

        string ans = "";

        for (int i = 0; i < s.size(); i++) {

            if (s[i] != '*') {
                ans += s[i];
            }
        }

        return ans;
    }
};