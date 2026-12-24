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
    double a, b;
    cin >> a >> b;
    cout << fixed;      // 출력 형식을 고정 소수점 표기로 바꾸기(지수 표기 방지를 위해)
    cout.precision(9);  // fixed와 함께 쓰여 소수점 이하 자릿수를 9로 맞추기(소수점 아래 9자리 고정)
    cout << a / b << endl;
    return 0;
}