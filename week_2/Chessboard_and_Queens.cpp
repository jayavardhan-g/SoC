#include <bits/stdc++.h>
using namespace std;
#define int long long

int n = 8;
int canvis[8][8];

void fill(int r, int c)
{

    for (int i = 0; i < n; i++)
        canvis[r][i]--;
    for (int i = 0; i < n; i++)
        canvis[i][c]--;
    for (int i = 1; i < n; i++)
    {
        if (r - i >= 0 && c - i >= 0)
            canvis[r - i][c - i]--;
        if (r + i <= 7 && c + i <= 7)
            canvis[r + i][c + i]--;
        if (r + i <= 7 && c - i >= 0)
            canvis[r + i][c - i]--;
        if (r - i >= 0 && c + i <= 7)
            canvis[r - i][c + i]--;
    }
}

void reset(int r, int c)
{

    for (int i = 0; i < n; i++)
        canvis[r][i]++;
    for (int i = 0; i < n; i++)
        canvis[i][c]++;
    for (int i = 1; i < n; i++)
    {
        if (r - i >= 0 && c - i >= 0)
            canvis[r - i][c - i]++;
        if (r + i <= 7 && c + i <= 7)
            canvis[r + i][c + i]++;
        if (r + i <= 7 && c - i >= 0)
            canvis[r + i][c - i]++;
        if (r - i >= 0 && c + i <= 7)
            canvis[r - i][c + i]++;
    }
}

int rec(int l)
{
    if (l == 8)
        return 1;

    int r = 0;
    for (int i = 0; i < n; i++)
    {
        if (canvis[l][i]>=0)
        {
            fill(l, i);
            r += rec(l + 1);
            reset(l, i);
        }
    }

    // cout<<l<<' '<<r<<endl;
    return r;
}

int32_t main()
{
    memset(canvis, 0, sizeof(canvis));

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            char c;
            cin >> c;
            if (c == '*')
                canvis[i][j]--;
        }
    }

    cout << rec(0);
}