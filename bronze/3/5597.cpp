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
    bool arr[30] = {
        false,
    };
    int k;
    for (int i = 0; i < 28; i++) {
        cin >> k;
        arr[k - 1] = true;
    }

    for (int i = 0; i < 30; i++) {
        if (!arr[i]) {
            cout << (i + 1) << endl;
        }
    }
    return 0;
}