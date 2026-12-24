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
    long n, m;
    cin >> n >> m;
    cout << abs(n - m) << endl;
    return 0;
}