/*
    프로그램을 파일 세 개로 나눈다. `robot.h`와 `main.cpp`는 그대로 저장하고, `robot.cpp`에 `print_status` 함수의 정의를 쓴다.

    `print_status`는 로봇의 이름과 상태를 `이름: 상태`로 한 줄 출력한다. 
    상태는 배터리가 50 이상이면 `정상`, 20 이상 50 미만이면 `주의`, 20 미만이면 `충전 필요`다.

    `robot.cpp`를 완성하기 전에는 `undefined reference` 오류가 나는 것이 정상이다.
*/

#include <iostream>
#include "robot.h"
#include <string>
using namespace std;

void print_status(const Robot& r){

    string tmp_msg;

    if(r.battery >= 50){
        tmp_msg = "정상";
    }else if(r.battery < 50 && r.battery >= 20){
        tmp_msg = "주의";
    }else{
        tmp_msg = "충전 필요";
    }

    cout << r.name << ": " << tmp_msg << endl;
}