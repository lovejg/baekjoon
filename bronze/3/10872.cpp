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
    int n;
    cin >> n;
    if (n == 0) {
        cout << 1 << endl;
        return 0;
    }

    long res = 1;

    for (int i = 1; i <= n; i++)
        res *= i;
    cout << res << endl;
    return 0;
}