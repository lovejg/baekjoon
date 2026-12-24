#include <iostream>
#define endl '\n'
using namespace std;

void Init() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}

int main() {
    Init();
    char c;
    cin >> c;
    cout << (int)c << endl;
    return 0;
}