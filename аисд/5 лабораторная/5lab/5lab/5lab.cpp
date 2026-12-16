#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isPair(char open, char close) 
{
    return (open == '(' && close == ')') ||
        (open == '[' && close == ']') ||
        (open == '{' && close == '}');
}

int main() 
{
    setlocale(LC_CTYPE, "Russian");
    string s;
    cout << "Введите строку: ";
    getline(cin, s);
    stack<char> st;
    for (char c : s) 
    {
        if (c == '(' || c == '[' || c == '{') 
            st.push(c);
        else if (c == ')' || c == ']' || c == '}') 
        {
            if (st.empty()) 
            {
                cout << "скобки расставлены не верно\n";
                return 0;
            }
            char top = st.top();
            st.pop();
            if (!isPair(top, c)) 
            {
                cout << "скобки расставлены не верно\n";
                return 0;
            }
        }
    }
    if (st.empty())
        cout << "скобки расставлены верно\n";
    else
        cout << "скобки расставлены не верно\n";
    return 0;
}
