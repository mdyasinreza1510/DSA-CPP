//lc 2006
/*
check every possible pair of elements and determine whether their absolute difference equals k.

Initialize count = 0.
Iterate through the array using an outer loop.
For every index i, iterate through subsequent indices starting from i + 1.
If abs(nums[i] - nums[j]) == k, increment count.
Return the total count.
Starting the inner loop from i + 1 ensures that every pair satisfies the condition i < j and prevents counting the same pair twice.

*/
class Solution {
public:
    int countKDifference(vector<int>& nums, int k) {
        int ans=0;
        for(int i=0;i<nums.size();i++){
            for(int j=i+1;j<nums.size();j++){
                if( abs(nums[i]-nums[j])==k)
                {
                    ans++;
                }
            }
        }
        return ans;
        
        
        
    }
};