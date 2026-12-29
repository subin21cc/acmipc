#include <iostream>
#include <algorithm>
#include <vector>
#include <string>

using namespace std;

struct Student {
    string name;
    int kor, eng, math;
};

// 정렬 기준을 정하는 비교 함수
bool cmp(const Student&a, const Student&b) {
    // 1. 국어 내림차순
    if (a.kor != b.kor) return a.kor > b.kor;
    // 2. 영어 오름차순
    if (a.eng != b.eng) return a.eng < b.eng;
    // 3. 수학 내림차순
    if (a.math != b.math) return a.math > b.math;
    // 4. 이름 오름차순
    if (a.name != b.name) return a.name < b.name;
    return a.name < b.name;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // 학생 수 입력받기
    int N;
    cin >> N;

    // 학생 이름, 국어, 영어, 수학 점수 입력받기
    vector<Student> students(N);
    for (int i = 0; i < N; i++) {
        cin >> students[i].name >> students[i].kor >> students[i].eng >> students[i].math;
    }

    // 조건대로 정렬하기
    sort(students.begin(), students.end(), cmp);

    // 정렬한 대로 학생 이름 출력하기
    for (int i = 0; i < N; i++) {
        cout << students[i].name << '\n'; // endl보다 '\n'이 빠름
    }

    return 0;
}
