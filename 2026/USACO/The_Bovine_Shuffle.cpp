/*
* https://usaco.org/index.php?page=viewproblem2&cpid=760
* USACO 2017 December Contest, Bronze
* Problem 2. The Bovine Shuffle
*/
#include <iostream>
#include <algorithm>
#include <array>
#define endl "\n"

using namespace std;

int main() {
    freopen("shuffle.in", "r", stdin);
    freopen("shuffle.out", "w", stdout);

    int n;
    cin >> n;
    
    const int n_max = 100;
    array<int, n_max> shuffle_order; // 셔플 후에 어디로 갈지 저장
    array<int, n_max> back_track_order; // 셔플 전에 어디서 왔는지 저장
    array<int, n_max> shuffled_id; // 3회 셔플된 상태 저장 (입력 보존)
    array<int, n_max> ans_id; // 답으로 출력할 id 순서 저장
    for (int i = 0; i < n; i++)
    {
        cin >> shuffle_order.at(i);
        // 문제에서 1부터 세니까, 0부터 세는 걸로 맞춰줌 
        shuffle_order.at(i) -= 1; 
        // 역추적을 위한 순서
        back_track_order.at(shuffle_order.at(i)) = i;
    }

    for (int i = 0; i < n; i++)
    {
        cin >> shuffled_id.at(i);
        ans_id.at(i) = shuffled_id.at(i);
    }

    // 문제에서 3번 셔플한다고 했음, 역추적도 3번 해야 함
    for (int k = 0; k < 3; k++)
    {
        array<int, n_max> temp_id;
        // 역추적 1회 - 전체 배열 순회 
        for (int i = 0; i < n; i++)
        {
            temp_id.at(back_track_order.at(i)) = ans_id.at(i);
        }
        // 역추적 결과 저장
        for (int i = 0; i < n; i++)
        {
            ans_id.at(i) = temp_id.at(i);
        }
    }
            
    // 정답 출력
    for (int i = 0; i < n; i++)
    {
        cout << ans_id.at(i) << endl;
    }

    return 0;
}