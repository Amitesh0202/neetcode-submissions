class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int n = tokens.size();

        for (int i = 0; i < n; i++)
        {
            string t = tokens[i];

            if (t == "+" || t == "-" || t == "*" || t == "/")
            {
                int b = st.top(); st.pop();
                int a = st.top(); st.pop();

                if (t == "+") st.push(a + b);
                else if (t == "-") st.push(a - b);
                else if (t == "*") st.push(a * b);
                else st.push(a / b);
            }
            else
            {
                st.push(stoi(t));
            }
        }

        return st.top();
    }
};