class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 1) { return nums[0]; } // Single house
        if (n == 2) { return max(nums[0], nums[1]); }// Two houses
        if (n == 3) { return max(nums[0], max(nums[1], nums[2])); } // tree houses
        vector<pair<int, int>> mem(n);
        mem[0] = {nums[0], 0};
        mem[1] = {nums[0], nums[1]};
        mem[2] = {nums[0] + nums[2], max(nums[1], nums[2])};

        for (int i = 3; i < n; ++i) {
            mem[i].first = max(mem[i-2].first + nums[i], mem[i-3].first + nums[i-1]);
            mem[i].second = max(mem[i-2].second + nums[i], mem[i-3].second + nums[i-1]);
        }

        return max(mem[n-2].first, mem[n-1].second);
    }
};