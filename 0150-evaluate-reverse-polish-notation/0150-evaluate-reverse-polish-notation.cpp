class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        
        for (const string& token : tokens) {
            // Check if the token is an operator
            if (token == "+" || token == "-" || token == "*" || token == "/") {
                // Pop the second operand first
                int b = st.top(); 
                st.pop();
                
                // Pop the first operand second
                int a = st.top(); 
                st.pop();
                
                // Perform the respective operation
                if (token == "+") st.push(a + b);
                else if (token == "-") st.push(a - b);
                else if (token == "*") st.push(a * b);
                else if (token == "/") st.push(a / b); // C++ integer division truncates toward zero automatically
            } else {
                // If it's a number, convert string to integer and push it
                st.push(stoi(token));
            }
        }
        
        // The final remaining element is the result of the entire expression
        return st.top();
    }
};