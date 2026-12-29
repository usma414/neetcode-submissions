class MinStack {
public:
    MinStack() {
       
    }
        stack<int> st;
        stack<int> minst;
    void push(int val) {
        
        if (minst.empty()) {
            minst.push(val);
        } else if(val <= minst.top()){
            minst.push(val);
        }

        st.push(val);
    }
    
    void pop() {
        
        if(st.empty()){
            return;
        }

        if(st.top() == minst.top()){
            minst.pop();
        }

        st.pop();
    }
    
    int top() {
        if(st.empty()){
            return 0;
        }
        return st.top();
    }
    
    int getMin() {

        if(minst.empty()){
            return 0;
        } else {
            return minst.top();
        }
    }
};
