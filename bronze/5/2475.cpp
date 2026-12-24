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
    int res = 0;
    int k;
    for (int i = 0; i < 5; i++) {
        cin >> k;
        res += (k * k);
    }
    cout << res % 10 << endl;
    return 0;
}