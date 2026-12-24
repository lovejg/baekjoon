#include <iostream>
#include <vector>
#define endl '\n'
using namespace std;

void Init() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}

// 굳이 2차원으로 풀기 귀찮아서 그냥 1차원 벡터로 풀어봤습니다~
int main() {
    Init();
    int n, m;
    cin >> n >> m;
    vector<int> a;
    vector<int> b;
    int k;

    for (int i = 0; i < n * m; i++) {
        cin >> k;
        a.push_back(k);
    }

    for (int i = 0; i < n * m; i++) {
        cin >> k;
        b.push_back(k);
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << a[i * m + j] + b[i * m + j] << ' ';
        }
        cout << endl;
    }
    return 0;
}