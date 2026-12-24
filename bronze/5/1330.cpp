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
    cin >> a >> b;
    if (a > b) {
        cout << '>' << endl;
    } else if (a == b) {
        cout << "==" << endl;
    } else {
        cout << '<' << endl;
    }
    return 0;
}