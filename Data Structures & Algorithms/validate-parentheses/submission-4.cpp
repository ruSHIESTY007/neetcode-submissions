class Solution {
public:
    bool isValid(string s) {
        if (s.size() % 2) {return false;}
        unordered_map<char, char> key;
        key['{'] = '}';
        key['('] = ')';
        key['['] = ']';
        stack<char> bucket;

        for (char ch : s) {
            // for each character add to a stack...
            // we check if we are adding an open character
            // if its open character just add and move on
            if (key.contains(ch)) {
                bucket.push(ch);
                continue;
            }

            // ATP we need to see if the bucket is empty
            // if it is empty then we are encountering a close
            // character then break
            if (bucket.empty()) { return false; }
            
            // Now check if the top of the stack is the complimentary
            // of the current character. (Close of the character is now)
            if (key[bucket.top()] != ch) {
                return false;
            } else {
                bucket.pop();
            }
        }

        return bucket.empty();

    }

};
