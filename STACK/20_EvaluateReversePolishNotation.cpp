//LeetCode 150. Evaluate Reverse Polish Notation
/*
Logic
- Ek stack banao.
- Array ko left se right traverse karo.
- Agar current token number hai, to stack me push kar do.
- Agar current token operator hai, to stack se 2 numbers nikalo.
- Pehle pop hua number second operand hota hai.
- Dusra pop hua number first operand hota hai.
- Operator ke according calculation karo.
- Result ko dobara stack me push kar do.
- End me stack me sirf ek value bachegi, wahi answer hai.*/

class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int>st;
        for(int i=0;i<tokens.size();i++)
        {
            if(tokens[i]=="+" || tokens[i]=="-" || tokens[i]=="*" || tokens[i]=="/")
            {
                int second=st.top();
                st.pop();
                int first=st.top();
                st.pop();
                
            if(tokens[i]=="+")
            {
                int sum=first+second;
                st.push(sum);
            }
            else if(tokens[i]=="-")
              {
                
                int mins=first-second;
                st.push(mins);
            }
            else if(tokens[i]=="*")
              {
               
                int mul=first*second;
                st.push(mul);
            }
            else
            {
                int div=first/second;
                st.push(div);
            }
            }
            else{
                st.push(stoi(tokens[i]));
            }
        }
        return st.top();
        
    }
};