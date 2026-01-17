/*
* https://usaco.org/index.php?page=viewproblem2&cpid=856
* USACO 2018 December Contest, Bronze
* Problem 2. The Bucket List
*/
#include <iostream>
#include <algorithm>
#include <array>

#define endl "\n"

using namespace std;

int main() {
    freopen("blist.in", "r", stdin);
    freopen("blist.out", "w", stdout);

    int n;
    cin >> n;

    const int t_max = 1000;
    
    const int n_max = 100;
    array<int, t_max + 1> time = { 0 };

    int ans = 0;

    for (int i = 0; i < n; i++)
    {
        int start, end, bucket_cnt;
        cin >> start >> end >> bucket_cnt;
        
        for (int i = start; i < end + 1; i++)
        {
            time[i] += bucket_cnt;
            if (ans < time[i])
            {
                ans = time[i];
            }
        }
    }

    cout << ans;

    return 0;
}