class MinStack {
private:
    stack<pair<int,int>> stck;
public:
    MinStack() {
        // No constructor
    }
    
    void push(int val) {
        pair<int, int> add = {};
        if (stck.empty()) {
            stck.push({val, val});
        } else {
            stck.push({val, min(stck.top().second, val)});
        }
    }
    
    void pop() {
        if (!stck.empty()) {
            stck.pop();
        }
        
    }
    
    int top() {
        if (!stck.empty()) {
            return stck.top().first;
        }       
    }
    
    int getMin() {
        return stck.top().second;
        
    }
};
