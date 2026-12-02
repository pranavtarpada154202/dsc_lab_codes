#include <iostream>
#include <stack>
#include <string>
using namespace std;

// Function to return precedence of operators
int precedence(char op) {
    if (op == '^')
        return 3;
    if (op == '*' || op == '/')
        return 2;
    if (op == '+' || op == '-')
        return 1;
    return -1;
}

// Function to check if a character is an alphanumeric operand
bool isOperand(char ch) {
    return (ch >= 'a' && ch <= 'z') || 
           (ch >= 'A' && ch <= 'Z') || 
           (ch >= '0' && ch <= '9');
}

// Function to convert infix expression to postfix expression
string infixToPostfix(const string& infix) {
    stack<char> s;
    string postfix = "";

    for (char ch : infix) {
        // 1. If character is an operand, add it to output string
        if (isOperand(ch)) {
            postfix += ch;
        }
        // 2. If character is '(', push it to stack
        else if (ch == '(') {
            s.push(ch);
        }
        // 3. If character is ')', pop from stack until '(' is found
        else if (ch == ')') {
            while (!s.empty() && s.top() != '(') {
                postfix += s.top();
                s.pop();
            }
            if (!s.empty()) {
                s.pop(); // Remove '(' from stack
            }
        }
        // 4. If character is an operator
        else {
            while (!s.empty() && precedence(ch) <= precedence(s.top())) {
                // Notice: For right-associative operator '^', change '<=' to '<'
                if (ch == '^' && s.top() == '^') {
                    break; 
                }
                postfix += s.top();
                s.pop();
            }
            s.push(ch);
        }
    }

    // 5. Pop all the remaining operators from the stack
    while (!s.empty()) {
        postfix += s.top();
        s.pop();
    }

    return postfix;
}

int main() {
    string infix = "1+3*5-1";
    cout << "Infix Expression: " << infix << endl;
    cout << "Postfix Expression: " << infixToPostfix(infix) << endl;
    return 0;
}
