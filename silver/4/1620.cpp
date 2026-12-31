#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>
#include <cctype>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // N: 포켓몬 개수, M: 맞혀야 하는 문제 개수
    int N, M;
    cin >> N >> M;

    vector<string> names(N+1); // 번호 -> 이름
    unordered_map<string, int> numbers; // 이름 -> 번호
    for (int i = 1; i < N + 1; i++) {
        cin >> names[i]; // i번째 포켓몬 이름 입력받기
        numbers[names[i]] = i; // 그 이름의 번호는 i
    }

    for (int i = 0; i < M; i++) {
        string question;
        cin >> question;
        // question이 숫자면 이름 출력
        if (isdigit(question[0])) {
            cout << names[stoi(question)] << '\n';
        }
        // question이 숫자가 아니면 번호 출력
        else {
            cout << numbers[question] << '\n';
        }
    }
    return 0;
}
