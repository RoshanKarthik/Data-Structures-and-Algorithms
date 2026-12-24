using ll = long long;
class MinStack {
private:
    stack<ll>st;
    ll mini;
public:
    MinStack() {
        mini = LLONG_MAX;
    }
    
    void push(int value) {
        if(st.empty()){
            mini = value;
            st.push(value);
        }
        else{
            if(value > mini){
                st.push(value);
            }
            else{
                st.push(2LL*value-mini);
                mini = value;
            }
        }
    }
    
    void pop() {
        if(st.empty()) return;
        ll x = st.top();
        st.pop();
        if(x < mini){
            mini = 2LL*mini-x;
        } 
    }
    
    int top() {
        ll x = st.top();
        if(x < mini) return mini;
        else return x;
    }
    
    int getMin() {
        return mini;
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