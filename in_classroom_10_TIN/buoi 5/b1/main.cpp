#include <bits/stdc++.h>// huu khanh chy

#define FOR(i, n) for(long long (i) = 0; (i) < (n); (i)++)
#define forr(i, l, r, k) for (long long i = (l); i <= (r); i += (k))
#define rfor(i, r, l, k) for (long long i = (r); i >= (l); i -= (k))
#define SORT(a) sort((a).begin(), (a).end())
#define RSORT(a) sort((a).begin(), (a).end(), greater<long long>())
#define sortt(a, type) sort((a).begin(), (a).end(), type)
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

bl check(ll num) {
    if(num <= 1) return false;
    if(num == 2 || num == 3) return true;
    if(num % 2 == 0) return false;
    for(ll i = 3; i  * i <= num; i += 2) {
        if(num % i == 0) return false;
    }
    return true;
}

vll a;
vector<bl> dung(25, false);
vll luu;
vll tongcongdon;
ll n;
ll res = 0;

void sinh() {
    if (luu.size() == n) {
        if (check(luu.back() + a[0]))  res++;
        return;
    }

    forr(i, 0, n - 1, 1) {
        if (a[i] == 1) continue;
        if (dung[a[i]] == false) {
            if (check(luu.back() + a[i])) {
                dung[a[i]] = true;
                luu.pb(a[i]);
                sinh();
                dung[a[i]] = false;
                luu.pop_back();
            }
        }
    }
}
int main() {
    fastIO();
    if (fopen("TEST.INP", "r")) {
        freopen("TEST.INP", "r", stdin);
        freopen("TEST.OUT", "w", stdout);
    }

    cin >> n;
    a.resize(n);
    forr(i, 1, n, 1) a[i - 1] = i;
    luu.pb(1);
    dung[a[0]] = true;

    sinh();
    cout << res;
    return 0;
}
