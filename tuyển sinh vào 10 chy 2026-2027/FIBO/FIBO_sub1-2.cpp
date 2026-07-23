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
#define maxN 2000000
#define task ""
#define File if(fopen(task".inp", "r")) { freopen(task".inp", "r", stdin); freopen(task".out", "w", stdout); }
using namespace std;
set<int> f;
string s;
int main()
{
    FastIO;
    File;
    cin >> s;
    int cur = 0, ans = 0;
    int f1 = 0, f2 = 1;
    f.insert(0);
    f.insert(1);
    bool ok = false;
    while(1)
    {
        int fib = f1 + f2;
        if(fib > maxN) break;
        f.insert(fib);
        f1 = f2;
        f2 = fib;
    }
    for(char c : s)
    {
        if(isdigit(c))
        {
            cur = cur * 10 + c - '0';
            ok = true;
        }
        else
        {
            if(ok && f.count(cur)) ans++;
            cur = 0;
            ok = false;
        }
    }
    if(ok && f.count(cur)) ans++;
    cout << ans;
    return 0;
}
// ------Sangimmortal------