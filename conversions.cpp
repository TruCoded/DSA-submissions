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


int main() {
    string s;
    cin >> s;
    cout << infixToPostfix(s);
    return 0;
}
