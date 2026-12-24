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
    int i;
    cin >> s >> i;
    cout << s[i - 1] << endl;
    return 0;
}