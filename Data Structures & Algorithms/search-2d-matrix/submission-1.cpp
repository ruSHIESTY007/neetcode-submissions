class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        // first perform binary on the first index of each row
        // then perform binary on each value in the column itself
        int l = 0;
        int r = matrix.size() - 1; // number of rows
        bool solution = false;
        // 0 1 2 3 4 5
        while (l >= 0 && r < matrix.size() && l <= r) {
            // update index
            int i =  l + ((r - l) / 2);
            // We got lucky and found this john
            if (matrix[i][0] == target) {return true;}

            // Found a row with a starting value less than targe
            if (matrix[i][0] < target) {
                // check if this row contains a value bigger than the target
                if (matrix[i][matrix[i].size() - 1] >= target) {
                    // we found the row!!!
                    // could perform binary rn // //
                    l = 0;
                    r = matrix[i].size() - 1;
                    int j = (r - l) / 2;
                    while (l >= 0 && r < matrix[i].size() && l <= r) {
                        // redo binary search
                        j = l + ((r - l) / 2);

                        // value is  less than what we have so we need to move up
                        if (matrix[i][j] < target) {
                            l = j + 1;
                            continue;
                        }
                        if (matrix[i][j] > target) {
                            r = j - 1;
                            continue;
                        }
                        if (matrix[i][j] == target) { return true; }
                    }
                    return false; // i holds the right row // we also shouldn't get here.
                }

                // this row contains stuff that is all too small. 
                // move left pointer to the right
                l = i + 1; // handle 0 case
                continue;
            }

            // Found a row with a starting value bigger than target
            if (matrix[i][0] > target) {
                // we need to push to the next version
                r = i - 1;
            }

        }
        return false;
    }
};
