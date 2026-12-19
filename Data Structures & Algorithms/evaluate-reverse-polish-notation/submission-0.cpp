class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        unordered_set<char> key = {'+', '-', '*', '/'};
        stack<int> hold;
        int i = 0;
        while (i < tokens.size()) {
            string& t = tokens[i];
            if (t.size() == 1 && key.contains(t[0])) {
                // perform operation
                int b = hold.top(); hold.pop();   // right operand comes off first
                int a = hold.top(); hold.pop();
                if (t[0] == '+') hold.push(a + b);
                else if (t[0] == '-') hold.push(a - b);
                else if (t[0] == '*') hold.push(a * b);
                else hold.push(a / b);
            } else {
                hold.push(stoi(t));
            }
            i++;
        }
        return hold.top();
    }
};