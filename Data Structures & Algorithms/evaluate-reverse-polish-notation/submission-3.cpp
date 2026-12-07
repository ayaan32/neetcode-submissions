class Solution {
   public:
    int evalRPN(vector<string>& tokens) {
        stack<int> stack;
        for (auto t : tokens) {
            if (t == "+" || t == "-" || t == "*" || t == "/") {
                if (t == "+") {
                    int a = stack.top();
                    stack.pop();
                    int b = stack.top();
                    stack.pop();
                    stack.push(b + a);
                } else if (t == "-") {
                    int a = stack.top();
                    stack.pop();
                    int b = stack.top();
                    stack.pop();
                    stack.push(b - a);
                } else if (t == "*") {
                    int a = stack.top();
                    stack.pop();
                    int b = stack.top();
                    stack.pop();
                    stack.push(b * a);
                } else if (t == "/") {
                    int a = stack.top();
                    stack.pop();
                    int b = stack.top();
                    stack.pop();
                    stack.push(b / a);
                }
            } else {
                stack.push(stoi(t));
            }
        }
        return stack.top();
    }
};
