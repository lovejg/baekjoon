#include <iostream>
#include <vector>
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
    vector<int> v;
    int k;
    for (int i = 0; i < n; i++) {
        cin >> k;
        v.push_back(k);
    }
    cin >> k;
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (v[i] == k) {
            count++;
        }
    }
    cout << count << endl;
    return 0;
}