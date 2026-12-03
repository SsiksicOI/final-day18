// 배터리를 참조로 받아 30을 더하는 charge 함수를 main 위에 쓴다. 더한 값이 100을 넘으면 100으로 맞춘다.

#include <iostream>
using namespace std;

void charge(int& battery){
    battery += 30;
    if(battery > 100){
        battery = 100;
    }
}

int main() {
    int battery = 0;
    cout << "배터리 입력: ";
    cin >> battery;
    charge(battery);
    cout << "충전 후: " << battery << endl;
    return 0;
}