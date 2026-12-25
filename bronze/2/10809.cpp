#include <iostream>
#include <string>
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
    string s;
    cin >> s;
    vector<int> v(26, -1);

    for (int i = 0; i < s.length(); i++) {
        if (v[s[i] - 'a'] == -1) {
            v[s[i] - 'a'] = i;
        }
    }

    for (int i = 0; i < 26; i++) {
        cout << v[i] << ' ';
    }
    cout << endl;
    return 0;
}