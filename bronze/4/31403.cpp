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
    cout << a + b - c << endl;
    cout << stoi(to_string(a) + to_string(b)) - c << endl;
    return 0;
}