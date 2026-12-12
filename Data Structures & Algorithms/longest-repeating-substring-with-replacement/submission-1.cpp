class Solution {
public:
    int characterReplacement(string s, int k) {
        if (s.size()==0) {
            return 0;
        }

        // create a substring with at most k non-distincts
        // if we encounter a new one over limit
        // shift pointer


        // pointers
        int i = 0;
        int j = 0;

        // Track variables
        int modes[26] = {};     // Save count of how many times each char appears
        int best = {};          // Save best one so far
        int maxFreq = {};        // save 
        
        while (j < s.size()) {
            int index = static_cast<int>(s[j]) - 65;
            modes[index]++;
            maxFreq = max(maxFreq, modes[index]);
            
            while (j - i + 1 - maxFreq > k) {
                // fade ts we have a problem cut down until we get to a diff char
                modes[static_cast<int>(s[i]) - 65]--;
                i++;
            }
            // We haven't had a problem yet so everything lwk green and that shi jelly
            best = max(j - i + 1, best);
            j++;
        }

        return best;

    }
};
