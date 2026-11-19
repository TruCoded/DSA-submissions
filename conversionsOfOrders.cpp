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

// 1. INORDER TO POSTORDER
string inorderToPostorder(string s) {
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

// 2. POSTORDER TO INORDER
string postorderToInorder(string s) {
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

// 3. PREORDER TO INORDER
string preorderToInorder(string s) {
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

// 4. POSTORDER TO PREORDER
string postorderToPreorder(string s) {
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

// 5. PREORDER TO POSTORDER
string preorderToPostorder(string s) {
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

// 6. INORDER TO PREORDER
string inorderToPreorder(string s) {
    string postorder = inorderToPostorder(s);
    return postorderToPreorder(postorder);
}

int main() {
    int choice;
    string s;

    do {
        cout << "\n\n--- EXPRESSION CONVERSION ---";
        cout << "\n1. Inorder to Postorder";
        cout << "\n2. Inorder to Preorder";
        cout << "\n3. Postorder to Inorder";
        cout << "\n4. Postorder to Preorder";
        cout << "\n5. Preorder to Inorder";
        cout << "\n6. Preorder to Postorder";
        cout << "\n0. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 6) {
            cout << "Enter expression: ";
            cin >> s;
        }

        switch (choice) {
            case 1:
                cout << "Postorder: " << inorderToPostorder(s);
                break;

            case 2:
                cout << "Preorder: " << inorderToPreorder(s);
                break;

            case 3:
                cout << "Inorder: " << postorderToInorder(s);
                break;

            case 4:
                cout << "Preorder: " << postorderToPreorder(s);
                break;

            case 5:
                cout << "Inorder: " << preorderToInorder(s);
                break;

            case 6:
                cout << "Postorder: " << preorderToPostorder(s);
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
