//LeetCode 1003. Check If Word Is Valid After Substitutions
/*Logic
- Ek stack bana lo.
- String ko left se right traverse karo.
- Har character ko stack me push kar do.
- Har push ke baad check karo ki stack ke top ke last 3 characters "abc" hain ya nahi.
- Agar "abc" mil jaye, to teeno characters stack se pop kar do.
- Agar match na mile, to kuch mat karo.
- End me agar stack empty hai to string valid hai.
- Agar stack me kuch characters bach gaye, to string invalid hai.
*/

class Solution {
public:
    bool isValid(string s) {

        stack<char> st;

        for (int i = 0; i < s.size(); i++) {

            st.push(s[i]);

            if (st.size() >= 3) {

                char c = st.top();
                st.pop();

                char b = st.top();
                st.pop();

                char a = st.top();
                st.pop();

                if (a == 'a' && b == 'b' && c == 'c') {
                    continue;
                }

                st.push(a);
                st.push(b);
                st.push(c);
            }
        }

        return st.empty();
    }
};