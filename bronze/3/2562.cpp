#include <iostream>
#include <map>
#define endl '\n'
using namespace std;

void Init() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}

int main() {
    Init();
    map<int, int> m;
    int k;
    for (int i = 0; i < 9; i++) {
        cin >> k;
        m.insert({k, i + 1});
    }
    auto it = m.rbegin();
    cout << it->first << endl << it->second << endl;
    return 0;
}