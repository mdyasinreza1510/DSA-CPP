//hash set
//3731

// Logic
// - Sabse pehle minimum aur maximum number find karo.
// - Saare numbers ko HashSet me store kar do.
// - Ab min+1 se max-1 tak loop chalao.
// - Agar koi number set me nahi hai, to answer me add kar do.
// - End me answer return kar do.

class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int mini=nums[0],maxi=nums[0];
        unordered_set<int>st;
        for(int i=0 ;i<nums.size(); i++)
        {
            st.insert(nums[i]);
            mini=min(mini,nums[i]);
            maxi=max(maxi,nums[i]);
        
        }
        vector<int>ans;
        for(int i=mini+1; i<maxi; i++)
        {
            if(st.find(i) == st.end())
            {
               ans.push_back(i);
            }
         
        }
        return ans;
    }
};