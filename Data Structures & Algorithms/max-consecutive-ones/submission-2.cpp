class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        if (nums.size() == 1) {
            return static_cast<int>(nums[0] == 1);
        } 
        int max_streak = 0;
        int streak = 0;
        for (int i = 0; i < nums.size(); ++i) {
            if (nums[i] != 1) {
                streak = 0;
                continue;
            }
            streak++;
            max_streak = streak > max_streak ? streak : max_streak;
        }
        return max_streak;
    }
};