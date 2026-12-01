//1700
/*
appraoch
Count the number of students preferring each type of sandwich.
Serve sandwiches to students based on their preferences.
Keep track of remaining sandwiches to be served.
Return the count of remaining sandwiches, representing the number of students unable to eat lunch.
*/
#include <vector>
using namespace std;

class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        vector<int> counts(2, 0);
        for (int student : students)
            counts[student]++;

        int remaining = sandwiches.size();
        for (int sandwich : sandwiches) {
            if (counts[sandwich] == 0)
                break;
            if (remaining == 0)
                break;
            counts[sandwich]--;
            remaining--;
        }

        return remaining;
    }
};