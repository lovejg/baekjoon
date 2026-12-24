#include <iostream>
#include <string>
#define endl '\n'
using namespace std;

void Init() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}

// 공백도 받아야 돼서 getline을 이용해야 됩니다!
int main() {
    Init();
    string s;
    while (getline(cin, s)) {
        cout << s << endl;
    }
    return 0;
}