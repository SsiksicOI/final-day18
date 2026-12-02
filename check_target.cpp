/*
    시작 코드가 로봇 수만큼 이름과 배터리를 입력받아 `robots`에 넣는다. 
    배터리가 50 미만인 로봇만 입력한 순서대로 이름과 배터리를 출력한다.

    50 미만인 로봇이 없으면 제목 줄만 나온다.
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Robot {
    string name;
    int battery;
};

int main() {
    vector<Robot> robots;
    int count = 0;

    cout << "로봇 수 입력: ";
    cin >> count;

    for (int i = 0; i < count; i++) {
        Robot r;
        cout << "이름과 배터리 입력: ";
        cin >> r.name >> r.battery;
        robots.push_back(r);
    }

    cout << "=== 점검 대상 ===" << endl;
    
    for(Robot i : robots){
        if(i.battery < 50){
            cout << i.name << " " << i.battery << endl;
        }
    }

    return 0;
}