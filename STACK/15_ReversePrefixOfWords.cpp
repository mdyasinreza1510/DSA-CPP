//2000
/*
- Ek stack banao.
- String ko left se right traverse karo.
- Har character ko stack me push karo.
- Jab first time ch mil jaye, stop kar do.
- Ab stack se pop karke wahi prefix me fill kar do.
- Stack LIFO hota hai, isliye prefix automatically reverse ho jayega.
- Baaki string ko change mat karo.*/
\
class Solution {
public:
    string reversePrefix(string word, char ch) {
        stack<char>st;
        int idx=-1;
        for(int i=0;i<word.size();i++){
           st.push(word[i]);
        if(word[i]==ch)
         {
            idx=i;
            break;
         }    
        }
        if(idx==-1)
        {
            return word;
        }
        for(int i=0;i<=idx;i++){
            word[i]=st.top();
            st.pop();
        }
        return word;
     

        
    }
};