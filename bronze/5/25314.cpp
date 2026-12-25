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

    for (int i = 0; i < n / 4; i++)
        cout << "long ";

    cout << "int" << endl;
    return 0;
}