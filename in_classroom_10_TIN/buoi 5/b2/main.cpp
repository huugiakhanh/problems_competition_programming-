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

vector<bl> sang(1e7, true);
void sangnt() {
    sang[0] = sang[1] = false;
    for(ll i = 2; i * i <= 1e8 - 1; i++) {
        for(ll j = i * i; j <= 1e7; j += i) sang[j] = false;
    }
}

bl check(ll num) {
    if(num <= 1) return false;
    if(num == 2 || num == 3) return true;
    if(num % 2 == 0) return false;
    for(ll i = 3; i  * i <= num; i += 2) {
        if(num % i == 0) return false;
    }
    return true;
}

bl check2(ll num, ll d, ll n) {
    n--;
    while (num != 0 && n > 0) {
        ll num1 = num / luythua(10, n);
        ll num2 = num % luythua(10, n);
        if (sang[num2]== false) return false;
        if (num1 == d || num1 == 0) return false;
        num = num2; n--;
    }
    return true;
}
int main() {
    fastIO();
    if (fopen("TEST.INP", "r")) {
        freopen("TEST.INP", "r", stdin);
        freopen("TEST.OUT", "w", stdout);
    }

    sangnt();
    ll cnt = 0;
    ll n, d;  cin >> n >> d;
    for (ll i = luythua(10, n - 1); i <= luythua(10, n) - 1; i++) {
        if (sang[i] == true) {
            if (check2(i, d, n) == true) {
                // cout << i << '\n';
                cnt++;
            }
        }
    }
    cout << cnt;
    return 0;
}
