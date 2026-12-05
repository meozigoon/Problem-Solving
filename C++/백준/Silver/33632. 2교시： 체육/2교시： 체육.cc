#include <bits/stdc++.h>

using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    double w, h;
    cin >> w >> h;
    double x, y;
    cin >> x >> y;
    double x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;
    cout << setprecision(6) << fixed;
    double a1, a2;
    a1 = x1 - (x - x1) / (y - y1) * y1;
    a2 = x2 + (x2 - x) / (y - y2) * y2;
    if (y < y1)
        cout << 0.000000;
    else
    {
        if (a1 < 0)
            a1 = 0;
        if (a1 > w)
            a1 = w;
        if (a2 < 0)
            a2 = 0;
        if (a2 > w)
            a2 = w;
        cout << (a2 - a1) / w;
    }
    return 0;
}