class MinStack {
    stack<pair<int,int>> st;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        int minval=min(val,st.empty()?val:st.top().second);
        st.push({val,minval});
    }
    
    void pop() {
        pair<int,int> t=st.top();
        st.pop();
    }
    
    int top() {
        return st.top().first;
    }
    
    int getMin() {
        return st.top().second;
    }
};
