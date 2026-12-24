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
    long a, b, c;
    cin >> a >> b >> c;
    cout << a + b + c << endl;
    return 0;
}