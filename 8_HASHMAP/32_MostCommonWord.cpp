///LeetCode 819. Most Common Word
/*
Logic
- Sab banned words ko unordered_set me store kar lo.
- Paragraph ke har character ko traverse karo.
- Sab letters ko lowercase me convert karo.
- Agar character alphabet hai to current word me add karo.
- Agar punctuation ya space mile:
  - Agar word empty nahi hai:
    - Check karo ki banned nahi hai.
    - HashMap me uski frequency badhao.
    - Agar ye frequency maximum ho gayi ho to answer update kar do.
  - Word ko empty kar do.
- Last word bhi process karna mat bhoolna.
- Final answer return kar do.*/

class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {

        unordered_set<string> ban;

        for (int i = 0; i < banned.size(); i++) {
            ban.insert(banned[i]);
        }

        unordered_map<string, int> mp;

        string word = "";
        string ans = "";
        int maxi = 0;

        // Extra space taaki last word bhi process ho jaye
        paragraph += ' ';

        for (int i = 0; i < paragraph.size(); i++) {

            char ch = tolower(paragraph[i]);

            if (isalpha(ch)) {

                word += ch;
            }
            else {

                if (word != "") {

                    if (ban.find(word) == ban.end()) {

                        mp[word]++;

                        if (mp[word] > maxi) {

                            maxi = mp[word];
                            ans = word;
                        }
                    }

                    word = "";
                }
            }
        }

        return ans;
    }
};