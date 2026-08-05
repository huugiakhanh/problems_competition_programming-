// #pragma once // huu khanh chy
#include <bits/stdc++.h>

// #pragma GCC optimize("Ofast", "Os")
// #pragma GCC optimize("inline",)
// #pragma GCC optimize("fast-math",)
// #pragma GCC optimize("unroll-loops")
// #pragma GCC target("fma")
// #pragma GCC target("sse,sse2")
// #pragma GCC target("sse3,ssse3")
// #pragma GCC target("sse4.1,sse4.2")
// #pragma GCC target("avx,avx2")
// #pragma GCC target("bmi,bmi2")
// #pragma GCC target("popcnt,lzcnt")

#define TASK "name"
#define FOR(i, n) for(long long (i) = 0; (i) < (n); ++(i))
#define forr(i, l, r, k) for (long long i = (l); i <= (r); i += (k))
#define rfor(i, r, l, k) for (long long i = (r); i >= (l); i -= (k))
#define SORT(a) sort((a).begin(), (a).end())
#define RSORT(a) sort((a).begin(), (a).end(), greater<long long>())
#define sortt(a, type) sort((a).begin(), (a).end(), type)
#define for_Cout(a, char) for (auto c : (a)) cout << c << char;
#define REV(s) reverse((s).begin(), (s).end())
#define Auto(c, a) for (auto c : (a))
#define mset(a, valueptr) memset(a, valueptr, sizeof a)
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
typedef long double ldb;

inline void fastIO() { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
inline long long ucln(long long a, long long b) { while (a != 0) { long long uc = a; a = b % a ; b = uc; } return b; }
inline long long bcnn(long long a, long long b) { long long res = (a * b) / ucln(a, b); return res; }
inline long long luythua(long long a, long long b) { long long res = 1; while (b) { if (b & 1) { res *= a; } a = a * a; b >>= 1; } return res; }
inline long long giathua(long long num) { unsigned long long res = 1; forr(i, 2, num, 1) res *= i; return res; }
inline long long luythualaydu (long long a, long long b, long long mod) { long long res = 1; a = a % mod; while (b > 0) { if (b & 1) { res = (res * a) % mod; } a = (a * a) % mod; b >>= 1; } return res; }
inline long long giathualaydu (long long num, long long mod) { unsigned long long res = 1; forr(i, 2, num, 1) res = (res * i) % mod; return res; }

struct kichthuoc {
    ll idx, a, b, c;
};

bl sort1(const kichthuoc& num1, const kichthuoc& num2) {
    if (num1.a != num2.a) return num1.a > num2.a;
    return num1.b > num2.b;
}

signed main() {
    fastIO();
    if (fopen(TASK".INP", "r")) {
        freopen(TASK".INP", "r", stdin);
        freopen(TASK".OUT", "w", stdout);
    }

    ll n;  cin >> n;
    v(kichthuoc) st(n);

    forr(i, 0, n - 1, 1) {
        ll x, y, z; cin >> x >> y >> z;
        st[i].idx = i + 1;
        vll temp = {x, y, z}; SORT(temp);
        st[i].a = temp[1]; st[i].b = temp[2]; st[i].c = temp[0];
    }
    sortt(st, sort1);

    vll dp(n), daydadadung(n, -1);
    ll max1 = 0, maxidx = 0;

    forr (i, 0, n - 1, 1) {
        dp[i] = st[i].c; daydadadung[i] = -1;
        forr(j, 0, i - 1, 1) {
            if (st[i].a <= st[j].a && st[i].b <= st[j].b) {
                if (dp[j] + st[i].c > dp[i]) {
                    dp[i] = dp[j] + st[i].c;
                    daydadadung[i] = j;
                }
            }
        }
        if (dp[i] > max1) {
            max1 = dp[i];
            maxidx = i;
        }
    }

    v(kichthuoc) res;
    ll idx = maxidx;
    while (idx != - 1) {
        res.pb(st[idx]);
        idx = daydadadung[idx];
    }
    reverse(all(res));
    cout << max1 << '\n' << res.size() << '\n';
    Auto(t, res) {
        cout << t.idx << " " << t.a << " " << t.b << " " << t.c << '\n';
    }
    return 0;
}

// __attribute__((constructor)) void auto00() { fastIO(); }

// __attribute__((constructor))
// void name() {
//     // ham
// }

// #pragma pack(push, 1)
// struct tên { bien; bien };
// #pragma pack(pop)
