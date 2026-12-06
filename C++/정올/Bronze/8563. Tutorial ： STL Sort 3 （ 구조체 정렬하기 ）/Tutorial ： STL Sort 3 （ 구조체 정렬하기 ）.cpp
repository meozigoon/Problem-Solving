#include <bits/stdc++.h>
#pragma GCC optimize("O3")

using namespace std;

bool cmp1(pair<int, double> a, pair<int, double> b)
{
    if (a.first == b.first)
    {
        return a.second > b.second;
    }
    return a.first > b.first;
}

bool cmp2(pair<int, double> a, pair<int, double> b)
{
    if (a.second == b.second)
    {
        return a.first < b.first;
    }
    return a.second < b.second;
}

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int n;
    cin >> n;
    vector<pair<int, double>> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i].first >> v[i].second;
    }
    cout << fixed << setprecision(1);
    sort(v.begin(), v.end(), cmp1);
    for (auto& i : v)
        cout << i.first << ' ' << i.second << '\n';
    cout << '\n';
    sort(v.begin(), v.end(), cmp2);
    for (auto& i : v)
        cout << i.first << ' ' << i.second << '\n';
    return 0;
}