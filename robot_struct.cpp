/*
    이름(string name)과 배터리(int battery)를 멤버로 가진 struct Robot을 main 위에 쓴다. 
    main에서는 입력받은 로봇의 배터리를 30 줄이고 이름과 남은 배터리를 출력한다.
*/

#include <iostream>
#include <string>
using namespace std;

struct Robot{
    string name;
    int battery;
};

int main() {
    Robot r;
    cout << "이름과 배터리 입력: ";
    cin >> r.name >> r.battery;
    
    r.battery -= 30;

    cout << r.name << "의 남은 배터리: " << r.battery << endl;

    return 0;
}