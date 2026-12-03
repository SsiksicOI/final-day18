// int vector를 복사 없이 읽기만 하도록 받아 평균을 반환하는 average 함수를 main 위에 쓴다. 평균은 소수 부분까지 나와야 한다.

#include <iostream>
#include <vector>
using namespace std;

double average(const vector<int>& temperature){
    int sum = 0;

    for(int i = 0; i < temperature.size(); i++){
        sum += temperature[i];
    }

    return (double) sum / temperature.size();
}

int main() {
    vector<int> temperature;
    int count = 0;
    cout << "개수 입력: ";
    cin >> count;
    cout << "값 입력: ";
    for (int i = 0; i < count; i++) {
        int value = 0;
        cin >> value;
        temperature.push_back(value);
    }
    cout << "평균: " << average(temperature) << endl;
    return 0;
}