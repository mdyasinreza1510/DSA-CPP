//1021
/*
Logic
- Hume outermost brackets remove karni hain, isliye Stack use karenge.
- String ko left se right traverse karenge.
- Agar '(' mile aur stack empty na ho, to ye outermost nahi hai, isliye answer me add kar do.
- Fir '(' ko stack me push kar do.
- Agar ')' mile, to pehle stack se ek '(' pop kar do.
- Pop ke baad agar stack empty na ho, to ye closing bracket outermost nahi thi, isliye answer me add kar do.
- Agar push se pehle stack empty tha, to opening bracket outermost thi, isliye skip kar diya.
- Agar pop ke baad stack empty ho gaya, to closing bracket outermost thi, isliye skip kar diya.
- End me answer return kar do.
*/
class Solution {
public:
    string removeOuterParentheses(string s) {

        stack<char> st;
        string ans = "";

        for (int i = 0; i < s.size(); i++) {

            if (s[i] == '(') {

                if (!st.empty()) {
                    ans += s[i];
                }

                st.push(s[i]);
            }
            else {

                st.pop();

                if (!st.empty()) {
                    ans += s[i];
                }
            }
        }

        return ans;
    }
};