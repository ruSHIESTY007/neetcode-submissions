class Solution {
public:
    int search(vector<int>& nums, int target) {
        // find rotated...
        int n = nums.size();
        if (n==1) { return target == nums[0] ? 0 : -1; }
        int i = 1;
        while (i < n && nums[i - 1] < nums[i]) {
            ++i;
        }

        int l = i % n;

        //perform binary search
        // l points to lowest index


        int a = 0;
        int b = n - 1;
        int j = n/2;
        int solution = -1;
        while (a <= b) {
            if (nums[(j + l) % n] > target) {
                b = j - 1;
            } else if (nums[(j + l) % n] < target) {
                a = j + 1;
            } else if (nums[(j + l) % n] == target) {
                return (j + l) % n;
            }
            j = a + (b-a)/2;

        }
        return solution;
        
    }
};