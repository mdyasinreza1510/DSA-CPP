//1512
/*
Logic
- Hume same numbers ke pairs count karne hain.
- HashMap me har number ki frequency store karenge.
- Array ko left se right traverse karenge.
- Agar current number pehle k baar aa chuka hai, to current number un sabke saath k naye pairs bana dega.
- Isliye answer me mp[num] add kar do.
- Fir current number ki frequency 1 badha do.
- End me total answer return kar do.
*/

class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {

        unordered_map<int, int> mp;

        int ans = 0;

        for(int i = 0; i < nums.size(); i++)
        {
            ans += mp[nums[i]];

            mp[nums[i]]++;
        }

        return ans;
    }
};