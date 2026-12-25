#include <iostream>
#include <set>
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
    set<int> s;
    int k;
    for (int i = 0; i < n; i++) {
        cin >> k;
        s.insert(k);
    }

    cout << *s.begin() << ' ' << *s.rbegin() << endl;
    return 0;
}