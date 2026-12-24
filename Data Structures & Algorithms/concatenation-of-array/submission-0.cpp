class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size();
        vector<int> solution(2*n, 0);

        for (int i = 0; i < n; ++i) {
            solution[i] = nums[i];
            solution[i+n] = solution[i];
        }
        return solution;
        
    }
};