#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>
#include <queue>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // test_num: 테스트케이스 수, N: 문서의 개수, M: 현재 Queue에서 몇 번째로 놓여 있는지 (0번부터)
    int test_num, N, M;
    // priority: 중요도
    int priority;

    cin >> test_num;

    for (int i = 0; i < test_num; i++) {
        cin >> N >> M;

        queue<pair<int, int>> q;
        vector<int> priorities;

        for (int j = 0; j < N; j++) {
            cin >> priority;
            q.push({j, priority});   // first: 처음 위치, second: 중요도
            priorities.push_back(priority);
        }

        sort(priorities.begin(), priorities.end(), greater<int>());

        int count = 0;
        while (!q.empty()) {
            if (q.front().second == priorities[count]) {
                // count를 1 늘린다
                count++;
                // 내 문서면 count를 출력하고 break
                if (q.front().first == M) {
                    cout << count << '\n';
                    break;
                }
                // 아니면 pop만 한다
                else {
                    q.pop();
                }
            }
            else {
                q.push(q.front());
                q.pop();
            }
        }

    }




    return 0;
}
