#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // test_num: 테스트 케이스 수, item_num: 같은 테스트 케이스에서의 의상 수
    int test_num, item_num;
    cin >> test_num;


    for (int i = 1; i <= test_num; i++) {
        cin >> item_num;

        unordered_map<string, int> type_count;   // 종류 -> 의상 수
        for (int j = 1; j <= item_num; j++) {
            // name: 의상 이름, type: 의상 종류
            string name, type;
            cin >> name >> type;
            type_count[type]++;
        }

        // p.first: 종류 이름, p.second: 의상 수
        int result = 1;
        for (auto& p : type_count) {
            result *= (p.second + 1);
        }
        cout << result - 1 << '\n';   // 모두 안 입는 경우 1가지 빼기
    }
    return 0;
}
