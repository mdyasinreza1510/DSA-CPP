//2357. Make Array Zero by Subtracting Equal Amounts
/*
Logic
- Hume operation simulate karne ki zarurat nahi hai.
- Bas unique non-zero numbers count karne hain.
- Same value wale elements ek hi operation me zero ho jayenge.
- Isliye HashSet me sirf non-zero values store karo.
- Set ka size hi answer hoga.

*/

class Solution {
public:
    int minimumOperations(vector<int>& nums) {

        unordered_set<int> st;

        for(int i = 0; i < nums.size(); i++)
        {
            if(nums[i] != 0)
            {
                st.insert(nums[i]);
            }
        }

        return st.size();
    }
};