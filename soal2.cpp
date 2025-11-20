#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    string kalimat;
    getline(cin, kalimat);

    stack<char> s;

    for (char c : kalimat)
        s.push(c);

    while (!s.empty()) {
        cout << s.top();
        s.pop();
    }

    return 0;
}