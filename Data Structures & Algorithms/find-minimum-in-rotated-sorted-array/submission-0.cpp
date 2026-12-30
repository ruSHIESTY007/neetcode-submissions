class Solution {
public:
    int findMin(vector<int> &nums) {
        // find rotated...
        int n = nums.size();
        if (n==1) {return nums[0];}
        int i = 1;
        while (i < n && nums[i - 1] < nums[i]) {
            ++i;
        }

        return i == n ? nums[0] : nums[i];

        // perform binary search
        // // dropped out at an index where i is the max right side...
        // int l = i + 1;
        // int r = i;

        // int a = 0;
        // int b = n;
        // int i = n/2;
        // while (a < b) {
        //     if (nums[i])

        // }
        
    }
};

