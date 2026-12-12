// //3162
// # Approach

// Initialize a counter c = 0.
// Traverse each element x in nums1.
// For every x, traverse each element y in nums2.
// Check whether x % (y * k) == 0.
// If the condition is true, increment c by 1.
// After checking all pairs, return c.

class Solution {
public:
    int numberOfPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        int ans =0;
        for(int i=0 ;i<nums1.size();i++){
            for(int j=0;j<nums2.size();j++){
                if (nums1[i] % (nums2[j]*k)==0)
                {
                    ans++;
                }
            }
        }
        return ans;
        
    }
};