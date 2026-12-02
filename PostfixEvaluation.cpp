#include <iostream>
#include <stack>
#include <string>
using namespace std;

// Function to perform basic arithmetic operations
int applyOp(int a, int b, char op) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return a / b; // Assumes b != 0
        default: return 0;
    }
}

// Function to evaluate a single-digit postfix expression
int evaluatePostfix(string postfix) {
    stack<int> s;

    for (char ch : postfix) {
        // 1. If the character is a digit, push it to the stack
        if (isdigit(ch)) {
            s.push(ch - '0'); // Convert char '0'-'9' to integer 0-9
        }
        // 2. If the character is an operator
        else if (ch == '+' || ch == '-' || ch == '*' || ch == '/' ) {
            // Pop the top two elements
            int val2 = s.top(); // Second operand
            s.pop();
            int val1 = s.top(); // First operand
            s.pop();

            // Apply the operator and push the result back
            int result = applyOp(val1, val2, ch);
            s.push(result);
        }
    }

    // The final element remaining in the stack is the result
    return s.top();
}

int main() {
    // Expression equivalent to: 2 * (3 + 4) - 5
    string postfix = "135*+1-"; 
    
    cout << "Postfix Expression: " << postfix << endl;
    cout << "Evaluation Result: " << evaluatePostfix(postfix) << endl;
    
    return 0;
}
