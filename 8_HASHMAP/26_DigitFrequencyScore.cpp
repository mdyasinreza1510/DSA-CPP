//3945
// Approach
// Convert n into a string so that we can easily iterate through each digit.
// Use a hash map (dict) to store the frequency of each digit.
// Iterate through the string and increment the frequency of each digit.
// Iterate through the frequency map.
// For each digit, multiply it by its frequency and add the result to result.
// Return the final score.
class Solution {
public:
    int digitFrequencyScore(int n) {
        unordered_map<int,int>mp;

        while(n>0){// digit niakala aur uska freq count krliya 
            int digit=n%10;
            mp[digit]++;
            n=n/10;
        }
        int prod=1;
        int ans =0;

        for(auto& i:mp)
        {
            prod=i.first*i.second;
            ans=ans+prod;
        }
        return ans ;
    }
};
class Solution {
public:
    int digitFrequencyScore(int n) {
        int sum = 0;
        while (n > 0) {
            sum += n % 10;
            n /= 10;
        }
        return sum;
    }
};
