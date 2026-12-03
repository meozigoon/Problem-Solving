#include <bits/stdc++.h>
#pragma GCC optimize("O3")

using namespace std;

vector<int> v;

int d(int x)
{
    if (v[x] != 0)
        return v[x];
    int a = 10000000;
    for (int i = 1; i <= sqrt(x); i++)
    {
        if (x - i * i == 0)
        {
            a = 1;
            break;
        }
        if (a > d(x - i * i) + 1)
            a = d(x - i * i) + 1;
    }
    v[x] = a;
    return a;
}

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int n;
    cin >> n;
    v.resize(n + 1, 0);
    v[1] = 1;
    cout << d(n);
    return 0;
}