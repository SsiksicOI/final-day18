/*
    9번 프로그램에 평균과 충전을 더한다. `main` 위에는 함수 두 개를 쓴다.

    - `average`: 로봇 vector를 읽기만 하도록 받아 배터리의 평균을 `double`로 반환한다.
    - `charge`: 로봇 하나를 참조로 받아 그 로봇의 배터리를 100으로 바꾼다.

    `main`의 끝에서는 아래 세 줄을 순서대로 출력한다.

    - `평균 배터리: 평균`: `average`가 반환한 값을 `cout`으로 그대로 출력한다.
    - `가장 낮은 로봇: 이름 배터리`: 배터리가 가장 낮은 로봇의 이름과 배터리다.
    - `충전 후: 이름 배터리`: 그 로봇을 `charge`로 충전한 뒤의 이름과 배터리다.

    배터리가 가장 낮은 로봇이 여러 대이면 먼저 입력한 로봇을 고른다.

    로봇 수에 0 이하를 넣으면 `로봇 수는 1대 이상이어야 한다.`를 출력하고 바로 끝난다. 이 검사는 시작 코드에 들어 있으므로 지우지 않는다.
*/


#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Robot {
    string name;
    int battery;
};

void print_status(const Robot& r) {
    cout << r.name << ": ";
    if (r.battery >= 50) {
        cout << "정상" << endl;
    } else if (r.battery >= 20) {
        cout << "주의" << endl;
    } else {
        cout << "충전 필요" << endl;
    }
}


double average(const vector<Robot> robots){
    
    int sum = 0;
    
    for(int i = 0; i < robots.size(); i++){
        sum += robots[i].battery;
    }

    return (double)sum / robots.size();

}


void charge(Robot& robot){
    robot.battery = 100;
}


int main() {
    cout << "=== 로봇 상태 관리 ===" << endl;

    vector<Robot> robots;
    int count = 0;
    int min_idx = 0;

    cout << "로봇 수 입력: ";
    cin >> count;
    if (count < 1) {
        cout << "로봇 수는 1대 이상이어야 한다." << endl;
        return 0;
    }

    for (int i = 0; i < count; i++) {
        Robot r;
        cout << i + 1 << "번 이름과 배터리 입력: ";
        cin >> r.name >> r.battery;
        robots.push_back(r);
    }

    for (int i = 0; i < robots.size(); i++) {
        print_status(robots[i]);
    }

    cout << "평균 배터리: " << average(robots) << endl;

    for(int i = 0; i < robots.size(); i++){
        if(robots[i].battery < robots[min_idx].battery){
            min_idx = i;
        }
    }

    cout << "가장 낮은 로봇: " << robots[min_idx].name << " " << robots[min_idx].battery << endl;

    charge(robots[min_idx]);

    cout << "충전 후: " << robots[min_idx].name << " " << robots[min_idx].battery << endl;

    return 0;
}