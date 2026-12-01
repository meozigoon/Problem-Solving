#include <bits/stdc++.h>

using namespace std;

int main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    double r, g, b;
    cin >> r >> g >> b;
    r /= 255, g /= 255, b /= 255;
    double k = 1.0 - max({ r, g, b });
    if (k == 1.0)
        cout << "0 0 0 1";
    else
        cout << setprecision(6) << fixed << (1 - r - k) / (1 - k) << ' ' << (1 - g - k) / (1 - k) << ' ' << (1 - b - k) / (1 - k) << ' ' << k;
    return 0;
}