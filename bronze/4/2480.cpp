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
    int a, b, c;
    cin >> a >> b >> c;
    if (a == b && b == c) {
        cout << 10000 + a * 1000 << endl;
    } else if (a == b || a == c) {
        cout << 1000 + a * 100 << endl;
    } else if (b == c) {
        cout << 1000 + b * 100 << endl;
    } else {
        cout << max(max(a, b), c) * 100 << endl;
    }
    return 0;
}