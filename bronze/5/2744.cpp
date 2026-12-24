#include <cctype>
#include <iostream>
#include <string>
#define endl '\n'
using namespace std;

void Init() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}

int main() {
    Init();
    string s;
    cin >> s;
    for (int i = 0; i < s.length(); i++) {
        if ('a' <= s[i] && s[i] <= 'z') {
            s[i] = toupper(s[i]);
        } else {
            s[i] = tolower(s[i]);
        }
    }
    cout << s << endl;
    return 0;
}