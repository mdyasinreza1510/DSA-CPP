//1207

/*
Logic
- Hume har number ki frequency count karni hai, isliye HashMap use karenge.
- arr traverse karke har number ki frequency map me store kar do.
- Ab sirf frequencies ko check karna hai, isliye HashSet use karenge.
- Map ke har element par traverse karo.
- Agar current frequency pehle se HashSet me hai, matlab kisi aur number ki bhi same frequency hai.
- Is case me answer false hoga.
- Agar frequency pehli baar mili hai, to usse HashSet me insert kar do.
- Agar poora map traverse ho gaya aur duplicate frequency nahi mili, to true return kar do.
*/
class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int>mp;
        for(int  i=0;i<arr.size();i++){
            mp[arr[i]]++;
        }
        unordered_set<int>st;
        for(auto &i  :mp){
            if(st.find(i.second) != st.end())
            {
                return false;
            }
            st.insert(i.second);

        }
        return true;
    }
};