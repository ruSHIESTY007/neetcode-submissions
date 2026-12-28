class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();

        vector<int> memory(n);
        memory[0] = 0;
        memory[1] = 0;

        for (int i = 2; i < n; i++) {
            int quick = cost[i-1] + memory[i-1];
            int slow = cost[i-2] + memory[i-2];
            memory[i] = quick < slow ? quick : slow;
        }

        return min(memory[n - 1] + cost[n - 1], memory[n - 2] + cost[n - 2]);
        
    }
};
