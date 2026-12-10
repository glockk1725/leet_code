class MinStack {
public:
 vector<int> arr;
    vector<int> minn;
    MinStack(){
        
    }
    
    void push(int value) {
        arr.push_back(value);
        if(minn.empty())
        minn.push_back(value);
        else
        minn.push_back(min(minn.back(),value));
        
    }
    
    void pop() {
        arr.pop_back();
        minn.pop_back();
    }
    
    int top() {
        return arr.back();
    }
    
    int getMin() {
        return minn.back();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */