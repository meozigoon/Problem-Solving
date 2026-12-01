#include <bits/stdc++.h>

using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    int h, m;
    cin >> h >> m;
    int t = h * 60 + m;
    if (6 * 60 + 30 <= t && t <= 9 * 60 || 9 * 60 + 50 <= t && t <= 10 * 60 || 10 * 60 + 50 <= t && t <= 11 * 60 || 11 * 60 + 50 <= t && t <= 12 * 60 || 12 * 60 + 50 <= t && t <= 13 * 60 + 50 || 14 * 60 + 40 <= t && t <= 14 * 60 + 50 || 15 * 60 + 40 <= t && t <= 15 * 60 + 50 || 16 * 60 + 40 <= t && t <= 22 * 60 + 50)
        cout << "Yes";
    else
        cout << "No";
    return 0;
}