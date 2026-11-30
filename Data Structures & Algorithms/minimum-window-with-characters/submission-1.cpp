class Solution {
public:
    string minWindow(string s, string t) {
        if (t.size() > s.size()) { return ""; }
        if (t[0] == s[0] && s.size() == 1) { return t; }

        // Create need arr
        int need[128] = {};
        int target = 0;
        for (char ch : t) {
            if (need[ch] == 0) { target++; }   // first time we see this char
            need[ch]++;
        }

        // loop until j meets size
        int match = 0;
        int have[128] = {};
        int best[2] = {};
        best[0] = 0;
        best[1] = INT_MAX;

        int i = 0, j = 0;

        while (j < s.size()) {
            // will we ever get to a case where j - i is too small?

            // sliding our right pointer right until we find a window that qualifies
            int key = static_cast<int>(s[j]);

            have[key]++;
            if (need[key] && need[key] == have[key]) { match++; } // if we have what we need then add to match

            while (match == target) {
                // record the current window (inclusive length)
                if (j - i + 1 < best[1]) {
                    best[0] = i;
                    best[1] = j - i + 1;
                }

                // remove s[i]: only lose a match if we were exactly at need
                int left = s[i];
                if (need[left] && have[left] == need[left]) { match--; }
                have[left]--;
                i++;
            }
            j++;

            
        }
        return best[1] > s.size() ? "" : s.substr(best[0], best[1]);
    }
};
