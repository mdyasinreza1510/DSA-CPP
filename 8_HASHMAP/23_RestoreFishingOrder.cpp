//3668

// Insert all elements of friends into an unordered_set for fast lookup.

// Traverse the order array.

// For each element in order:

// If it exists in the set, add it to the result vector.
// Return the result vector.

class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        unordered_set<int>st;
        for(int i=0;i<friends.size();i++){
            st.insert(friends[i]);
        }
        vector<int>ans;
        for(int i=0;i<order.size();i++)
        {
            if (st.find(order[i]) !=st.end())
            {
                ans.push_back(order[i]);
            }
        }
        return ans;
    }
};
//brute force 0ms
class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        vector<int>ans;
        for(int i=0;i<order.size();i++){
            for(int j=0;j<friends.size();j++){
                if(order[i]==friends[j]){
                    ans.push_back(order[i]);
                }
            }
        }
        return ans;
        
    }
};