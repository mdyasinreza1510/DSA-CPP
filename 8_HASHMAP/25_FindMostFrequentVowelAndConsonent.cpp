//3541
/*
Logic
- Har character ki frequency count karne ke liye HashMap use karenge.
- String traverse karke har character ki frequency store kar do.
- Ab map traverse karo.
- Agar character vowel hai (a,e,i,o,u), to maximum vowel frequency update karo.
- Nahi to maximum consonant frequency update karo.
- End me vowelMax + consonantMax return kar do.

*/
class Solution {
public:
    int maxFreqSum(string s) {

        unordered_map<char, int> mp;


        for(int i = 0; i < s.size(); i++)
        {
            mp[s[i]]++;
        }

        int vowel = 0;
        int consonant = 0;

        for(auto &it : mp)
        {
            if(it.first == 'a' || it.first == 'e' || it.first == 'i' ||
               it.first == 'o' || it.first == 'u')
            {
                vowel = max(vowel, it.second);
            }
            else
            {
                consonant = max(consonant, it.second);
            }
        }

        return vowel + consonant;
    }
};