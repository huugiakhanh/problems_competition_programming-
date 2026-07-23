// bai 2


#include <bits/stdc++.h>// huu khanh chy

#define FOR(i, n) for(long long (i) = 0; (i) < (n); (i)++)
#define forr(i, l, r, k) for (long long i = (l); i <= (r); i += (k))
#define rfor(i, r, l, k) for (long long i = (r); i >= (l); i -= (k))
#define SORT(a) sort((a).begin(), (a).end())
#define RSORT(a) sort((a).begin(), (a).end(), greater<long long>())
#define sortype(a, type) sort((a).begin(), (a).end(), type)
#define for_Cout(a, char) for (auto c : (a)) cout << c << char;
#define Auto(c, a) for (auto c : (a))
#define REV(s) reverse((s).begin(), (s).end())
#define F first
#define S second
#define pb push_back
#define ins insert
#define all(x) (x).begin(), (x).end()
#define vll vector<long long>
#define vstr vector<string>
#define v(struct) vector<struct>
#define vvll(a, n, m) vector<vector<long long>>  a((n), vector<long long>(m))

using namespace std;

constexpr long long MOD1 = 1000000007LL;
constexpr long long MOD2 = 1000005LL;

typedef char cr;
typedef string str;
typedef long long ll;
typedef double db;
typedef bool bl;
typedef long double lb;

inline void fastIO() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
inline long long ucln(long long a, long long b) { while (a != 0) { long long uc = a; a = b % a ; b = uc; } return b; }
inline long long bcnn(long long a, long long b) { long long res = (a * b) / ucln(a, b); return res; }
inline long long luythua(long long a, long long b) { long long res = 1; while (b) { if (b & 1) { res *= a; } a = a * a; b >>= 1; } return res; }
inline long long luythualaydu (long long a, long long b, long long mod) { long long res = 1; a = a % mod; while (b > 0) { if (b & 1) { res = (res * a) % mod; } a = (a * a) % mod; b >>= 1; } return res; }
inline long long giathua(long long num) { long long res = 1; forr(i, 2, num, 1) res *= i; return res; }

vll n = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
vll nn = {0, 31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

bool nhuan(ll n)
{
    return ((n % 4 == 0) && (n % 100 != 0)) || (n % 400 == 0);
}
ll tn(ll y)
{
    ll res = 0;
    for(ll i = 1; i <= y; i++) if(nhuan(i)) res++;
    return res;
}
ll tong(ll m)
{
    ll tongtg = 0;
    for(ll i = 1; i <= m; i++) tongtg += n[i];
    return tongtg;
}
ll tongnh(ll m)
{
    ll tongn = 0;
    for(ll i = 1; i <= m; i++) tongn += nn[i];
    return tongn;
}
int main()
{
    fastIO();
    if (fopen("TEST.INP", "r")) {
        freopen("TEST.INP", "r", stdin);
        freopen("TEST.OUT", "w", stdout);
    }
    ll d, m, y;
    cin >> d >> m >> y;
    if(y == 1)
    {
        ll res = d;
        res += tong(m - 1);
        cout << res;
    }
    else if(y == 2)
    {
        ll res = 365 + d;
        if(m - 1 == 0) res += 0;
        else res += tong(m - 1);
        cout << res;
        return 0;
    }
    else if(y > 2)
    {
        ll res = d;
        for(ll i = 1; i <= y - 1; i++)
        {
            if(nhuan(i)) res += 366;
            else res += 365;
        }
        if(nhuan(y) && m >= 2)
        {
            if(m - 1 == 0) res += 0;
            else res += tongnh(m - 1);
        }
        else
        {
            if(m - 1 == 0) res += 0;
            else res += tong(m - 1);
        }
        cout << res;
        return 0;
    }
    return 0;
}
