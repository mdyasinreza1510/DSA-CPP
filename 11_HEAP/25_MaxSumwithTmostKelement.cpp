// //3462
// Logic
// - Hume final answer ke liye sabse bade k elements chahiye, isliye Max Heap use karenge.
// - Pehle har row ko descending order me sort karenge.
// - Har row se sirf limits[i] tak ke bade elements hi useful hain.
// - Un elements ko Max Heap me push kar denge.
// - Heap me sirf value store hogi, kyunki hume sirf maximum values chahiye.
// - Ab jab tak k > 0 aur heap empty nahi hai, top element nikaal kar answer me add karte rahenge.
// - Har pop ke baad k-- kar denge.
// - Jab k elements le liye ya heap empty ho gaya, answer return kar do.

class Solution {
public:
    long long maxSum(vector<vector<int>>& grid, vector<int>& limits, int k) {

        priority_queue<int> pq;

        // Process every row
        for (int i = 0; i < grid.size(); i++) {

            // Sort current row in descending order
            sort(grid[i].begin(), grid[i].end(), greater<int>());

            // Push only allowed elements
            for (int j = 0; j < limits[i] && j < grid[i].size(); j++) {

                pq.push(grid[i][j]);
            }
        }

        long long sum = 0;

        // Take maximum k elements
        while (k > 0 && !pq.empty()) {

            sum += pq.top();

            pq.pop();

            k--;
        }

        return sum;
    }
};