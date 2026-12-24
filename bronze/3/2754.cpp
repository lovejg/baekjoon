#include <iomanip>
#include <iostream>
#include <string>
#define endl '\n'
using namespace std;

void Init() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}

// 케이스 하나하나 나열은 좀 아닌 거 같아서, 최대한 효율적으로 풀어봤습니다!
int main() {
    Init();
    string s;
    cin >> s;

    cout << fixed << setprecision(1);  // 소수점 한자리수

    if (s == "F") {
        cout << 0.0 << endl;
        return 0;
    }

    double result = 'E' - s[0];
    if (s[1] == '+') {
        result += 0.3;
    } else if (s[1] == '-') {
        result -= 0.3;
    }

    cout << result << endl;

    return 0;
}