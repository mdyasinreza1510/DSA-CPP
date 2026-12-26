//LeetCode 316. Remove Duplicate Letters
/*
Logic
- Pehle har character ki last occurrence store kar lo.
- Ek stack use karenge final answer banane ke liye.
- Ek visited map/set rakhenge taaki same character dobara stack me na aaye.
- Har character ko left se right process karo.
- Agar character pehle se answer me hai, to usse skip kar do.
- Agar character answer me nahi hai, to check karo:
  - Stack empty nahi hai.
  - Stack ka top current character se bada hai.
  - Aur top character future me firse aayega.
- Jab tak ye 3 conditions true hain, stack se top remove karte jao.
- Fir current character push karo aur visited mark kar do.
- End me stack ko reverse karke answer return kar do.
*/
class Solution {
public:
    string removeDuplicateLetters(string s) {

        unordered_map<char, int> last;

        for (int i = 0; i < s.size(); i++) {
            last[s[i]] = i;
        }

        stack<char> st;

        unordered_set<char> visited;

        for (int i = 0; i < s.size(); i++) {

            char ch = s[i];

            if (visited.find(ch) != visited.end()) {
                continue;
            }

            while (!st.empty() &&
                   st.top() > ch &&
                   last[st.top()] > i) {

                visited.erase(st.top());
                st.pop();
            }

            st.push(ch);
            visited.insert(ch);
        }

        string ans = "";

        while (!st.empty()) {

            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};