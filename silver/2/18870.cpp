#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    vector<int> coords(N);
    for (int i = 0; i < N; i++) {
        cin >> coords[i];
    }

    vector<int> sorted = coords;
    sort(sorted.begin(), sorted.end());
    // v.erase(위치)	: 그 자리의 원소 하나를 지움
    // v.erase(시작, 끝) : 시작부터 끝 바로 앞까지 지움
    // unique : 옆에 붙어 있는 같은 값을 하나만 남기고, 남긴 값을 앞으로 모으는 함수 (= 연속된 중복 제거)
    sorted.erase(unique(sorted.begin(), sorted.end()), sorted.end());


    for (int i = 0; i < N; i++) {
        // lower_bound : 정렬된 배열에서 "찾는 값 이상인 수가 처음 나오는 위치"를 알려 주는 함수
        int idx = lower_bound(sorted.begin(), sorted.end(), coords[i]) - sorted.begin();
        cout << idx << " ";
    }

    return 0;
}
