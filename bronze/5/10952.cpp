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
    int a, b;
    while (1) {
        cin >> a >> b;
        if (a == 0 && b == 0)
            break;
        cout << a + b << endl;
    }
    return 0;
}