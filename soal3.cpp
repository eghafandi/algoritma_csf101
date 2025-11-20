#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool pasangan(char buka, char tutup) {
    if (buka == '(' && tutup == ')') return true;
    if (buka == '{' && tutup == '}') return true;
    if (buka == '[' && tutup == ']') return true;
    return false;
}

int main() {
    string ekspresi;
    getline(cin, ekspresi);

    stack<char> s;

    for (char c : ekspresi) {
        if (c == '(' || c == '{' || c == '[')
            s.push(c);
        else if (c == ')' || c == '}' || c == ']') {
            if (s.empty() || !pasangan(s.top(), c)) {
                cout << "Tidak Valid";
                return 0;
            }
            s.pop();
        }
    }

    if (s.empty()) cout << "Valid";
    else cout << "Tidak Valid";

    return 0;
}