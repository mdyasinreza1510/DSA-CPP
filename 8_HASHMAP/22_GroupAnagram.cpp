// //49
// . Logic
// - Hume anagrams ko ek group me rakhna hai, isliye HashMap use karenge.
// - Har word ka ek same key banana hoga.
// - Iske liye har word ke letters ko sort kar do.
// - Jo words anagram honge, unka sorted string same hoga.
// - Sorted string ko key aur original word ko value bana do.
// - Agar key pehle se map me hai, to word usi group me add ho jayega.
// - Agar key nahi hai, to naya group ban jayega.
// - End me map ke saare groups ko answer me daal do.

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>mp;
        for( int i=0;i<strs.size();i++)
        {
            string temp=strs[i];
            sort(temp.begin(),temp.end());
            mp[temp].push_back(strs[i]);//mp me word ko map krdiya
        }
        vector<vector<string>>ans;
        for(auto& i:mp)
        {
            ans.push_back(i.second);
        }
        return ans;
    }
};