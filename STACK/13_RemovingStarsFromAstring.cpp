//2390
/*
Logic
- String ko left se right traverse karo.
- Letter ho to stack me push karo.
- * mile to stack ka top pop kar do.
- End me stack ke saare characters hi answer honge.
*/
class Solution {
public:
    string removeStars(string s) {

        stack<char> st;

        for(int i = 0; i < s.size(); i++)
        {
            if(s[i] == '*')
            {
                st.pop();
            }
            else
            {
                st.push(s[i]);
            }
        }

        string ans = "";

        while(!st.empty())
        {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};