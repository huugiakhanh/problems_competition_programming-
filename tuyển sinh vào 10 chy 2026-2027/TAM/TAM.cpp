// ------Sangimmortal------
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#define FastIO ios_base::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
#define mset(a, value) memset((a), (value), sizeof(a))
#define fix fixed << setprecision
#define TIME cerr << fix(3) << "Time: " << 1.0 * clock() / CLOCKS_PER_SEC << "s\n"
#define ll long long
#define enl '\n'
#define sz size()
#define vi vector<int>
#define vl vector<ll>
#define vp vector<pair<int, int>>
#define vvi vector<vector<int>>
#define mp make_pair
#define pb push_back
#define bg begin()
#define FI first
#define SE second
#define ed end()
#define all(a) (a).bg, (a).ed
#define maxN 1000000
#define task ""
#define File if(fopen(task".inp", "r")) { freopen(task".inp", "r", stdin); freopen(task".out", "w", stdout); }
using namespace std;
int q;
int f[maxN + 1];
void pre()
{
    f[0] = 0;
    for(int i = 3; i <= maxN; i++)
    {
        if(i % 3 == 0 || i % 10 == 3)
            f[i] = f[i - 1] + 1;
        else f[i] = f[i - 1];
    }
}
int main()
{
    FastIO;
    File;
    cin >> q;
    pre();
    while(q--)
    {
        int l, r;
        cin >> l >> r;
        cout << f[r] - f[l - 1] << enl;
    }
    return 0;
}
// ------Sangimmortal------
