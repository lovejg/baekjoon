#include <iostream>
#include <string>
#define endl '\n'
using namespace std;

void Init() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}

// 저는 직관적인 루프문으로 풀었지만, stringstream으로 푸는 것도 굉장히 효율적이고 좋을 것 같네요!
int main() {
    Init();
    string s;
    getline(cin, s);

    if (s == "" || s == " ") {
        cout << 0 << endl;
        return 0;
    }

    int count = 0;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == ' ' && i != 0 && i != s.length() - 1) {
            count++;
        }
    }

    cout << count + 1 << endl;
    return 0;
}