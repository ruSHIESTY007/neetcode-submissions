class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        // first find the time we have for each slot.. then figure out the biggest and divide
        int n = piles.size();
        int alloted = h / n;
        long long total = 0;
        int large = INT_MIN;

        for (int i = 0; i < n; ++i) {
            large = large > piles[i] ? large : piles[i];
        }

        int l = 1;
        int r = static_cast<int>(ceil(static_cast<double>(large)/alloted));
        int k = l + (r-l)/2;
        // find first solution that breaks...
        while (l < r) {
            total = 0;
            for (int i = 0; i < n; ++i) {
                total += static_cast<int>(ceil(static_cast<double>(piles[i])/k));
            }
            
            if (total > h) {
                // too slow
                l = k + 1;
            }

            if (total <= h) {
                // too fast
                r = k;
            }
            k = l + (r-l)/2;
        }

        return k;
        
    }
};
