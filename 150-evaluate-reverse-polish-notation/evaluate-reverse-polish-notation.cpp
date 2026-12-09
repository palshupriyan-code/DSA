class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;

        for (const string& tok : tokens) {
            if (tok == "+" || tok == "-" || tok == "*" || tok == "/") {
                int t2 = st.top(); st.pop();
                int t1 = st.top(); st.pop();

                if (tok == "+")      st.push(t1 + t2);
                else if (tok == "-") st.push(t1 - t2);
                else if (tok == "*") st.push(t1 * t2);
                else                 st.push(t1 / t2);

            }
            
             else {
                st.push(stoi(tok));
            }
            
        }
        return st.top();
    }
};