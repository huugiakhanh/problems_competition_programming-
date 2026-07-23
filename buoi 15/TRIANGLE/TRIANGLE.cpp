// #pragma once // huu khanh chy
#include <bits/stdc++.h>

// #pragma GCC optimize("Ofast", "Os")
// #pragma GCC optimize("O2")
// #pragma GCC optimize("O3")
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

#define FOR(i, n) for(long long (i) = 0; (i) < (n); ++(i))
#define forr(i, l, r, k) for (long long i = (l); i <= (r); i += (k))
#define rfor(i, r, l, k) for (long long i = (r); i >= (l); i -= (k))
#define SORT(a) sort((a).begin(), (a).end())
#define RSORT(a) sort((a).begin(), (a).end(), greater<long long>())
#define sortt(a, type) sort((a).begin(), (a).end(), type)
#define for_Cout(a, char) for (auto c : (a)) cout << c << char;
#define REV(s) reverse((s).begin(), (s).end())
#define mset(a, valueptr) memset(a, valueptr, sizeof a)
#define biton(x, i) ((x) >> (i) & 1)
#define MASK(i) (1ll << (i))
#define TIME cerr << "Time: " << 1.0 * clock() / CLOCKS_PER_SEC << "s\n"
#define F first
#define S second
#define pub push_back
#define ins insert
#define All(x) (x).begin(), (x).end()
#define vll vector<long long>
#define vit vector<int>
#define vbl vector<bool>
#define vstr vector<string>
#define v(struct) vector<struct>
#define vvll vector<vector<long long>>
#define TASK "TRIANGLE"

template<typename... value> void inall(value&... valueofvalue) { ((std::cin >> valueofvalue), ...); }
template<typename... value> void outall(char valueofchar, const value&... valueofvalue) { ((std::cout << valueofvalue << valueofchar), ...); std::cout << valueofchar; }

using namespace std;

constexpr long long MOD1 = 1000000007LL;
constexpr long long MOD2 = 1000000009LL;
constexpr long long MOD3 = 2147483647LL;
constexpr long long INFp = 1000000000000000000LL;
constexpr long long INFn = -1000000000000000000LL;
constexpr int base1= 310;
constexpr int base2 = 256;
constexpr long long MAXn = 1007;

typedef char cr;
typedef string str;
typedef long long ll;
typedef unsigned long long ull;
typedef double db;
typedef bool bl;
typedef long double ldb;

inline void fastIO() noexcept(true) { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
inline long long ucln(long long a, long long b) { while (a != 0) { long long uc = a; a = b % a ; b = uc; } return b; }
inline long long bcnn(long long a, long long b) { long long res = (a * b) / ucln(a, b); return res; }
inline long long luythua(long long a, long long b) { long long res = 1; while (b) { if (b & 1) { res *= a; } a = a * a; b >>= 1; } return res; }
inline long long giathua(long long num) { unsigned long long res = 1; forr(i, 2, num, 1) res *= i; return res; }
inline long long luythualaydu (long long a, long long b, long long mod) { long long res = 1; a = a % mod; while (b > 0) { if (b & 1) { res = (res * a) % mod; } a = (a * a) % mod; b >>= 1; } return res; }
inline long long giathualaydu (long long num, long long mod) { unsigned long long res = 1; forr(i, 2, num, 1) res = (res * i) % mod; return res; }

int n; int dp[MAXn][MAXn], a[MAXn][MAXn], truyvet[MAXn][MAXn];
void input() noexcept(true) {
    cin >> n; int i = 1;
    while (i <= n) {
        forr(j, 1, i, 1) {
            cin >> a[i][j]; dp[i][j] = INT_MIN;
        }
        i++;
    }
    TIME;
}
void output() noexcept(true) {
    dp[1][1] = a[1][1];
    forr(i, 2, n, 1) {
        forr(j, 1, i, 1) {
            int &res = dp[i][j];
            if (dp[i - 1][j] < dp[i - 1][j - 1]) {
                res = dp[i - 1][j - 1] + a[i][j];
                truyvet[i][j] = j - 1;
            } else {
                res = dp[i - 1][j] + a[i][j];
                truyvet[i][j] = j;
            }
        }
    }
    int mx = INT_MIN, jdx = 1;
    forr (i, 1, n, 1) {
        if (dp[n][i] > mx) {
            mx = dp[n][i]; jdx = i;
        }
    }
    cout << mx << '\n';
    vit ans; //ans.pub(1);
    rfor(i, n, 1, 1) {
        ans.pub(jdx);
        jdx = truyvet[i][jdx];
    }
    REV(ans);
    for_Cout(ans, ' ');
    TIME;
}

int main() {
    fastIO();
     if (fopen(TASK".INP", "r")) {
         freopen(TASK".INP", "r", stdin);
         freopen(TASK".OUT", "w", stdout);
     }

    input(), output();
    return 0;
}
