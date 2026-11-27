class MinStack {
private:
    vector<int> st;
    vector<int> min_st;
public:
    MinStack() {
        vector<int> st;
        vector<int> min_st;
    }
    
    void push(int val) {
        st.push_back(val);
        if (min_st.empty() || (min_st.back() >= val)){
            min_st.push_back(val);
        }
    }
    
    void pop() {
        int val = st.back();
        if (val == min_st.back()) min_st.pop_back();
        st.pop_back();
    }
    
    int top() {
        return st.back();
    }
    
    int getMin() {
        return min_st.back();
    }
};
