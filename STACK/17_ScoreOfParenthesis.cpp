//856. Score of Parentheses
/*


Logic
- Har opening bracket '(' ke liye stack me 0 push karenge.
- Ye 0 ek naya score block represent karta hai.
- Jab ')' mile, stack ka top nikalenge.
- Agar top 0 hai, matlab "()" mila, iska score 1 hoga.
- Agar top 0 nahi hai, matlab (A) mila, iska score 2 × top hoga.
- Ab current score ko previous block me add karna hai.
- Isliye previous value pop karke usme current score add karke dobara push kar denge.
- End me stack ka top hi final answer hoga.
*/
class Solution {
public:
    int scoreOfParentheses(string s) {

     
        stack<int> st;


        st.push(0);


        for (int i = 0; i < s.size(); i++) {


            if (s[i] == '(') {


                st.push(0);
            }
            else {


                int top = st.top();
                st.pop();


                int prev = st.top();
                st.pop();


                int curr;

                if (top == 0) {
                    curr = 1;
                }
                else {
                    curr = 2 * top;
                }

                
                st.push(prev + curr);
            }
        }

    
        return st.top();
    }
};