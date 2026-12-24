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
    int n, x;
    cin >> n >> x;
    for (int i = 0; i < n; i++) {
        int k;
        cin >> k;
        if (k < x) cout << k << ' ';
    }
    cout << endl;
    return 0;
}