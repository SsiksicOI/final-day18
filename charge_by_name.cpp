/*
    시작 코드가 충전할 로봇의 이름과 충전량을 입력받는다. `find_robot`으로 그 로봇을 찾아 `charge`로 충전한다.

    이름이 `team`에 없으면 `로봇을 찾지 못함:` 과 입력한 이름을 출력하고, 아무 로봇도 충전하지 않는다.
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Robot {
    string name;
    int battery;
};

void charge(Robot& r, int amount) {
    r.battery += amount;
    if (r.battery > 100) {
        r.battery = 100;
    }
}

int find_robot(const vector<Robot>& team, const string& name) {
    for (int i = 0; i < team.size(); i++) {
        if (team[i].name == name) {
            return i;
        }
    }
    return -1;
}

int main() {
    vector<Robot> team;
    team.push_back({"alpha", 80});
    team.push_back({"bravo", 15});
    team.push_back({"charlie", 40});

    string target;
    int amount = 0;
    cout << "충전할 로봇 입력: ";
    cin >> target;
    cout << "충전량 입력: ";
    cin >> amount;

    bool find_flag = false;

    for(int i = 0; i < team.size(); i++){
        if(team[i].name == target){
            find_flag = true;
        }
    }
    if(!find_flag){
        cout << "로봇을 찾지 못함: " << target << endl;
    }else{
        int selected_r_idx = find_robot(team, target);

        charge(team[selected_r_idx], amount);
    }

    for (int i = 0; i < team.size(); i++) {
        cout << team[i].name << ": " << team[i].battery << endl;
    }
    return 0;
}