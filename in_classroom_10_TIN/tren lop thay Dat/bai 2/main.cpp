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
#define vbl vector<bool>
#define vstr vector<string>
#define v(struct) vector<struct>
#define vvll(a, n, m, value) vector<vector<long long>>  a((n), vector<long long>(m, value))

using namespace std;

constexpr long long MOD1 = 1000000007LL;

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

struct lenh {
    ll x, y, type;
    void nhap() {
        cin >> x >> y >> type;
    }
};

ll w, h, n; v(lenh) a; ll res = 0;
vvll(taodo, 150, 150, 0);

void xuli(ll type, ll x, ll y) noexcept(false) {
    if (type == 1) {
        forr(i, 0, h - 1, 1) {
            forr(j, 0, x - 1, 1) {
                taodo[i][j] = 1;
            }
        }
    } else if (type == 2) {
        forr(i, 0, h - 1, 1) {
            forr(j, x, w - 1, 1) {
                taodo[i][j] = 1;
            }
        }
    } else if (type == 3) {
        forr(i, 0, y - 1, 1) {
            forr(j, 0, w - 1, 1) {
                taodo[i][j] = 1;
            }
        }
    } else if (type == 4) {
        forr(i, y, h - 1, 1) {
            forr(j, 0, w - 1, 1) {
                taodo[i][j] = 1;
            }
        }
    }
}

void sol1() noexcept(false) {
    forr(i, 1, n, 1) {
        xuli(a[i].type, a[i].x, a[i].y);
    }

    forr(i, 0, h - 1, 1) {
        forr(j, 0, w - 1, 1) {
            // cout << taodo[i][j] << " ";
            if (taodo[i][j] == 0) res++;
        }
        // cout << '\n';
    }
    cout << res;
}

signed main() {
    fastIO();
    if (fopen(TASK".INP", "r")) {
        freopen(TASK".INP", "r", stdin);
        freopen(TASK".OUT", "w", stdout);
    }

    cin >> w >> h >> n;
    a.resize(n + 1);
    forr(i, 1, n, 1) a[i].nhap();
    sol1();
    return 0;
}

// __attribute__((constructor)) void auto00() { fastIO(); }

// __attribute__((constructor))
// void name() {
//     // ham
// }

// #pragma pack(push, 1)
// struct ten { bien; bien };
// #pragma pack(pop)


