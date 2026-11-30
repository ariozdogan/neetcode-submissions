class Solution {
public:
    bool isValid(string s) {
        std::stack<int> stack;

        for (char item : s) {
            if (item == '(' || item == '{' || item == '[') {
                stack.push(item);
            }
            else {
                if (stack.empty()) return false;

                if (item == ')') {
                    char compliment = stack.top();
                    if (compliment != '(') return false;
                    else stack.pop();
                }
                else if (item == '}') {
                    char compliment = stack.top();
                    if (compliment != '{') return false;
                    else stack.pop();
                }
                else {
                    char compliment = stack.top();
                    if (compliment != '[') return false;
                    else stack.pop();
                }   
            }
        }
        return stack.empty();
    }
};