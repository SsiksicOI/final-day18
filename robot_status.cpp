/*
    시작 코드가 로봇 수만큼 이름과 배터리를 입력받는다. 
    `main` 위에는 로봇 하나를 읽기만 하도록 받아 `이름: 상태`를 한 줄 출력하는 `print_status` 함수를 쓰고, 아래쪽 `for` 안에서는 그 함수를 호출한다.

    상태는 배터리가 50 이상이면 `정상`, 20 이상 50 미만이면 `주의`, 20 미만이면 `충전 필요`다. 이름은 `alpha`처럼 공백 없이 입력한다.
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Robot {
    string name;
    int battery;
};

void print_status(const Robot robot){
    string tmp_msg;
    if(robot.battery >= 50){
        tmp_msg = "정상";
    }else if(robot.battery < 50 && robot.battery >= 20){
        tmp_msg = "주의";
    }else{
        tmp_msg = "충전 필요";
    }
    cout << robot.name << ": " << tmp_msg << endl;
}

int main() {
    vector<Robot> robots;
    int count = 0;

    cout << "로봇 수 입력: ";
    cin >> count;

    for (int i = 0; i < count; i++) {
        Robot r;
        cout << i + 1 << "번 이름과 배터리 입력: ";
        cin >> r.name >> r.battery;
        robots.push_back(r);
    }

    for (int i = 0; i < robots.size(); i++) {
        print_status(robots[i]);
    }
    return 0;
}