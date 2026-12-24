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
    long long a, b;
    cin >> a >> b;
    cout << (a * a) - (b * b) << endl;
    return 0;
}