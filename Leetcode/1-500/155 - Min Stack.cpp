// using a vector
/*
class MinStack {
  private:
    vector<vector<int>> st;

  public:
    MinStack() {}

    void push(int val) {
        int min_val = getMin();
        if (st.empty() || min_val > val) {
            min_val = val;
        }
        st.push_back({val, min_val});
    }

    void pop() { st.pop_back(); }

    int top() { return st.empty() ? -1 : st.back()[0]; }

    int getMin() { return st.empty() ? -1 : st.back()[1]; }
};

*/

// better solution using a pair instead
class MinStack {
  public:
    vector<pair<int, int>> s;
    MinStack() {}

    void push(int value) {
        if (s.empty()) {
            s.push_back({value, value});
        } else {
            int minn = getMin();
            s.push_back({value, min(value, minn)});
        }
    }

    void pop() {
        if (!s.empty())
            s.pop_back();
    }

    int top() {
        if (s.empty())
            return -1;
        return s[s.size() - 1].first;
    }

    int getMin() { return s[s.size() - 1].second; }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */
