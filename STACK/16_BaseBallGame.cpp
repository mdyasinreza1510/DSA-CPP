//LeetCode 682. Baseball Game
// Logic
// - Stack me valid scores store karenge.
// - Number ho to push kar do.
// - "C" ho to top pop kar do.
// - "D" ho to top × 2 push kar do.
// - "+" ho to last 2 scores ka sum push kar do.
// - End me stack ka sum nikal do.
class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int>st;
        for(int i=0;i<operations.size();i++)
        {
           if(operations[i]=="C")
           {
            st.pop();
           } 
           else if(operations[i]=="D")
           {
            st.push(st.top()*2);
           }
           else if(operations[i]=="+")
           {
            int fst=st.top();
            st.pop();
            int scnd=st.top();
            st.push(fst);
            st.push(fst+scnd);
           }
           else
            {
                st.push(stoi(operations[i]));//string to int banake stack me push krenge
            }
        }
        int res=0;
        while(!st.empty())
        {
            res+=st.top();
            st.pop();
        }
        return res;
        
    }
};