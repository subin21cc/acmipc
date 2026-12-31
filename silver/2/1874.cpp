#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    stack<int> s;
    vector<char> result; // +, - 를 담을 벡터

    int next_num = 1;     // 다음에 넣을 수

    for (int i = 0; i < n; i++) {
        int make_num;   // 이번에 만들 수
        cin >> make_num;

        while (next_num <= make_num) {
            s.push(next_num);
            result.push_back('+');
            next_num++;
        }

        if (s.top() == make_num) {
            s.pop();
            result.push_back('-');
        }
        else {
            cout << "NO";   // 수열 만들 수 없음
            return 0;
        }
    }

    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << '\n';
    }

    return 0;
}
