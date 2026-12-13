//1365
/*
Logic
- nums ki ek copy banao.
- Copy ko sort kar do.
- HashMap me har number ka first index store karo.
- Sorted array me kisi number ka first index hi usse chhote elements ki count hoti hai.
- Original array traverse karo.
- Har element ke liye map se answer le lo.*/

class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {

        vector<int> temp = nums;

        sort(temp.begin(), temp.end());

        unordered_map<int,int> mp;
        
        for(int i = 0; i < temp.size(); i++)
        {
            if(mp.find(temp[i]) == mp.end())
            {
                mp[temp[i]] = i;
            }
        }

        vector<int> ans;

        for(int i = 0; i < nums.size(); i++)
        {
            ans.push_back(mp[nums[i]]);
        }

        return ans;
    }
};