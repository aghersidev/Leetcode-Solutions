class Solution {
public:
    int calc(string op1, string op2, string op) {
        if (op == "+") return stoi(op1) + stoi(op2);
        if (op == "-") return stoi(op1) - stoi(op2);
        if (op == "*") return stoi(op1) * stoi(op2);
        if (op == "/") return floor(stoi(op1) / stoi(op2));
        return 0;
    }
    bool isValue(string s) {
        return s != "+" && s != "-" && s != "*" && s != "/";
    }
    int evalRPN(vector<string>& tokens) {
        stack<string> st;
        for (string t : tokens) {
            if (!isValue(t)) {
                string op1 = st.top();
                st.pop();
                string op2 = st.top();
                st.pop();
                st.push(to_string(calc(op2,op1,t)));
            } else {
                st.push(t);
            }
        }
      return stoi(st.top());
    }
};