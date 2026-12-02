class Solution {
public:
    int search(vector<int>& nums, int target) {

        int l = 0;
        int r = nums.size() - 1;
        int index = nums.size() / 2;

        bool flag = true;
        while (l<=r) {
            index = ((r - l) / 2) + l;
            if (nums[index] < target) {
                l = index + 1;
                continue;
                // change range to right
                // middle to far right
            } else if (nums[index] > target) {
                r = index - 1;
                continue;
                // change range to left
                // far left to middle
            }
            if (nums[index] == target) { return index; }

        }

        return -1;

    }
};


// 3 target
// -1 0 2 4 6 8
// 0  2
//  
// 2

