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
#define task "THANHGO"
#define File if(fopen(task".inp", "r")) { freopen(task".inp", "r", stdin); freopen(task".out", "w", stdout); }
using namespace std;
int n;
ll a[7];
int main()
{
    FastIO;
    File;
    cin >> n;
    for(int i = 0; i < n; i++) cin >> a[i];
    if(n == 2)
    {
        cout << a[0] * a[1] << enl;
        return 0;
    }
    ll bcnn = a[0] * a[1] / __gcd(a[0], a[1]);
    for(int i = 2; i < n; i++)
        bcnn = bcnn * a[i] / __gcd(bcnn, a[i]);
    cout << bcnn << enl;
    return 0;
}
// ------Sangimmortal------
