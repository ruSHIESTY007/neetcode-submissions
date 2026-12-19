class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        if (tokens.size() == 1) { return stoi(tokens[0]); }
        unordered_set<string> key = {"+", "-", "*", "/"};
        stack<int> hold = {};


        hold.push(stoi(tokens[0]));
        int i = 1;
        while (i < tokens.size()) {
            string curr = tokens[i];
            if (!key.contains(curr)) {
                // its a number push to the stack
                hold.push(stoi(tokens[i]));
                i++;
                continue;
            }
            // not a number its a str do operation
            int b = hold.top();
            hold.pop();
            int a = hold.top();
            hold.pop();

            switch (curr[0]) {
                case '+':
                    hold.push(a + b);
                    break;
                case '*':
                    hold.push(a*b);
                    break;
                case '-':
                    hold.push(a - b);
                    break;
                case '/':
                    hold.push(a/b);
                    break;
            }
            i++;
        }
        return hold.top();
    }
};
