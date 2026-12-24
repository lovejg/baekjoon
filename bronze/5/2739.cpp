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
    for (int i = 1; i <= 9; i++) {
        cout << n << " * " << i << " = " << n * i << endl;
    }
    return 0;
}