#include <bits/stdc++.h>
#pragma GCC optimize("O3")

using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int a, b;
    cin >> a >> b;
    map<int, int> m;
    for (int i = 0; i < a; i++)
    {
        int x;
        cin >> x;
        m[x]++;
    }
    for (int i = 0; i < b; i++)
    {
        int x;
        cin >> x;
        m[x]++;
    }
    int cnt = 0;
    for (auto& i : m)
    {
        if (i.second == 1)
            cnt++;
    }
    cout << cnt;
    return 0;
}