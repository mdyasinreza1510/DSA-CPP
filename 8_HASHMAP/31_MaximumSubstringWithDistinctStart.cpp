//3760. Maximum Substrings With Distinct Start
/*
logic:-
1. create a hash set
2. run a loop on the  string
3. add characters in the hashset
4. return the sizeof the hashset
note:- because set only contains the disstinct elemnt so every unique element is a new start point
*/
class Solution {
public:
    int maxDistinct(string s) {
        unordered_set<char>st;
        for(int i=0;i<s.size();i++)
        {
            st.insert(s[i]);
        }
        return st.size();
        
    }
};