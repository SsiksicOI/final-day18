// int 변수 두 개의 주소를 받아 두 값을 서로 바꾸는 swap_values 함수를 main 위에 쓴다. 반환값은 없다.

#include <iostream>
using namespace std;

void swap_values(int* a, int* b){
    int tmp = 0;

    tmp = *a;
    *a = *b;
    *b = tmp;
    
}

int main() {
    int a = 0;
    int b = 0;
    cout << "두 값 입력: ";
    cin >> a >> b;
    swap_values(&a, &b);
    cout << "바꾼 뒤: " << a << " " << b << endl;
    return 0;
}