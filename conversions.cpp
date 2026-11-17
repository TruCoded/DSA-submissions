#include <bits/stdc++.h>
using namespace std;
int precedence(char ch) {
    if (ch == '^')
        return 3;
    if (ch == '*' || ch == '/')
        return 2;
    if (ch == '+' || ch == '-')
        return 1;
    return -1;
}

// Check whether character is an operator
bool isOperator(char ch) {
    return ch == '+' || ch == '-' ||
           ch == '*' || ch == '/' || ch == '^';
}

// 1. INFIX TO POSTFIX
string infixToPostfix(string s) {
    stack<char> st;
    string ans = "";

    for (int i = 0; i < s.length(); i++) {
        char ch = s[i];

        // Operand
        if (isalnum(ch)) {
            ans += ch;
        }

        // Opening bracket
        else if (ch == '(') {
            st.push(ch);
        }

        // Closing bracket
        else if (ch == ')') {
            while (!st.empty() && st.top() != '(') {
                ans += st.top();
                st.pop();
            }
            if (!st.empty())
                st.pop();
        }

        // Operator
        else if (isOperator(ch)) {
            while (!st.empty() &&
                   st.top() != '(' &&
                   (precedence(st.top()) > precedence(ch) ||
                   (precedence(st.top()) == precedence(ch) && ch != '^'))) {

                ans += st.top();
                st.pop();
            }
            st.push(ch);
        }
    }

    // Pop remaining operators
    while (!st.empty()) {
        ans += st.top();
        st.pop();
    }

    return ans;
}

// 2. POSTFIX TO INFIX
string postfixToInfix(string s) {
    stack<string> st;

    for (int i = 0; i < s.length(); i++) {
        char ch = s[i];

        if (isalnum(ch)) {
            st.push(string(1, ch));
        }
        else if (isOperator(ch)) {
            string b = st.top();
            st.pop();

            string a = st.top();
            st.pop();

            string temp = "(" + a + ch + b + ")";
            st.push(temp);
        }
    }

    return st.top();
}

// 3. PREFIX TO INFIX
string prefixToInfix(string s) {
    stack<string> st;

    for (int i = s.length() - 1; i >= 0; i--) {
        char ch = s[i];

        if (isalnum(ch)) {
            st.push(string(1, ch));
        }
        else if (isOperator(ch)) {
            string a = st.top();
            st.pop();

            string b = st.top();
            st.pop();

            string temp = "(" + a + ch + b + ")";
            st.push(temp);
        }
    }

    return st.top();
}

// 4. POSTFIX TO PREFIX
string postfixToPrefix(string s) {
    stack<string> st;

    for (int i = 0; i < s.length(); i++) {
        char ch = s[i];

        if (isalnum(ch)) {
            st.push(string(1, ch));
        }
        else if (isOperator(ch)) {
            string b = st.top();
            st.pop();

            string a = st.top();
            st.pop();

            string temp = ch + a + b;
            st.push(temp);
        }
    }

    return st.top();
}

// 5. PREFIX TO POSTFIX
string prefixToPostfix(string s) {
    stack<string> st;

    for (int i = s.length() - 1; i >= 0; i--) {
        char ch = s[i];

        if (isalnum(ch)) {
            st.push(string(1, ch));
        }
        else if (isOperator(ch)) {
            string a = st.top();
            st.pop();

            string b = st.top();
            st.pop();

            string temp = a + b + ch;
            st.push(temp);
        }
    }

    return st.top();
}

// 6. INFIX TO PREFIX
string infixToPrefix(string s) {
    string postfix = infixToPostfix(s);
    return postfixToPrefix(postfix);
}

int main() {
    int choice;
    string s;

    do {
        cout << "\n\n--- EXPRESSION CONVERSION ---";
        cout << "\n1. Infix to Postfix";
        cout << "\n2. Infix to Prefix";
        cout << "\n3. Postfix to Infix";
        cout << "\n4. Postfix to Prefix";
        cout << "\n5. Prefix to Infix";
        cout << "\n6. Prefix to Postfix";
        cout << "\n0. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 6) {
            cout << "Enter expression: ";
            cin >> s;
        }

        switch (choice) {
            case 1:
                cout << "Postfix: " << infixToPostfix(s);
                break;

            case 2:
                cout << "Prefix: " << infixToPrefix(s);
                break;

            case 3:
                cout << "Infix: " << postfixToInfix(s);
                break;

            case 4:
                cout << "Prefix: " << postfixToPrefix(s);
                break;

            case 5:
                cout << "Infix: " << prefixToInfix(s);
                break;

            case 6:
                cout << "Postfix: " << prefixToPostfix(s);
                break;

            case 0:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid choice!";
        }

    } while (choice != 0);

    return 0;
}
