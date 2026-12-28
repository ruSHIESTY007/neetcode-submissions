class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();

        vector<int> memory(n + 1);
        memory[0] = 0;
        memory[1] = 0;


        for (int i = 2; i < n + 1; i++) {
            int quick = cost[i-1] + memory[i-1];
            int slow = cost[i-2] + memory[i-2];
            memory[i] = cost[i-1] + memory[i-1] < slow ? quick : slow;
        }

        return memory[n];
        
    }
};
