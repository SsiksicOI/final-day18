// use 함수는 배터리의 주소를 받는다. 그 주소에 있는 값에서 5를 빼는 한 줄을 쓴다.

#include <iostream>
using namespace std;

void use(int* battery) {
    if (battery == nullptr) {
        cout << "사용할 로봇이 없다" << endl;
        return;
    }
    *battery -= 5;
}

int main() {
    int battery = 100;
    use(&battery);
    use(&battery);
    use(nullptr);
    cout << "남은 배터리: " << battery << endl;
    return 0;
}