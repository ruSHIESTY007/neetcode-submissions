class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        if (k==1) { return nums; }
        // trivial case
        
        int i = 0;
        int j = 0;
        int current_max[2] = {INT_MIN, -1};
        vector<int> solution(nums.size() + 1 - k); 

        // create the first loop to find the first
        while (j < k) {
            if (nums[j] >= current_max[0]) {
                current_max[0] = nums[j];   // value
                current_max[1] = j;         // index
            }
            j++;
        }
        solution[i] = current_max[0];
        //solution.push_back(current_max[0]);
        i++;

        // now iterate through the rest of the list
        while (j < nums.size()) {
            if (nums[j] >= current_max[0]) {
                // came across new value
                // no need check keep going
                current_max[0] = nums[j];
                solution[i] = nums[j];
                current_max[1] = j;
                i++;
                j++;
                continue;
            }
            
            // Not bigger and we still have our max so we gucci
            if (current_max[1] >= i) {
                solution[i] = current_max[0];
                i++;
                j++;
                continue;
                // our prev max has left
            }

            // Not too sure here lowk.. but my option is to just recalc
            int l = i;
            current_max[0] = nums[l];
            current_max[1] = l;
            while (l < j + 1) {
                if (nums[l] >= current_max[0]) {
                    current_max[0] = nums[l];
                    current_max[1] = l;
                }
                l++;
            }
            solution[i] = current_max[0];
            i++;
            j++;
        }
        return solution;
    }
};
