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
    int h, m;
    cin >> h >> m;
    if (m >= 45) {
        m -= 45;
    } else {
        m += 15;
        if (h == 0) {
            h = 23;
        } else {
            h--;
        }
    }

    cout << h << ' ' << m << endl;
    return 0;
}