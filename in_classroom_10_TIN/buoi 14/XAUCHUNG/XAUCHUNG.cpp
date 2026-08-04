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
#define TASK "XAUCHUNG"

template<typename... value> void inall(value&... valueofvalue) { ((std::cin >> valueofvalue), ...); }
template<typename... value> void outall(char valueofchar, const value&... valueofvalue) { ((std::cout << valueofvalue << valueofchar), ...); std::cout << valueofchar; }

using namespace std;

constexpr long long MOD1 = 1000000007LL;
constexpr long long MOD2 = 1000000009LL;
constexpr long long MOD3 = 2147483647LL;
constexpr long long INF = 1000000000000000000LL;
constexpr int base1= 310;
constexpr int base2 = 256;
constexpr long long MAXn = 57;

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

str s1, s2, s3, res = "";
// set<str> st;
int dp[MAXn][MAXn][MAXn];
int truyvet[MAXn][MAXn][MAXn];
int n1, n2, n3;
void input() noexcept(true) {
    inall(s1, s2, s3);
    n1 = s1.size(), n2 = s2.size(), n3 = s3.size();
    TIME;
}
void xuli(int i, int j, int k) noexcept(true) {
    while (i > 0 && j > 0 && k > 0) {
        if (truyvet[i][j][k] == 0) res += s1[i - 1], i--, j--, k--;
        else if (truyvet[i][j][k] == 1) i--;
        else if (truyvet[i][j][k] == 2) j--;
        else if (truyvet[i][j][k] == 3) k--;
    }
    REV(res);
    //st.ins(res);
}
void output() noexcept(true) {
    dp[0][0][0] = 0;
    forr(i, 1, n1, 1) {
        forr(j, 1, n2, 1) {
            forr(k, 1, n3, 1) {
                if (s1[i - 1] == s2[j - 1] && s2[j - 1] == s3[k - 1]) {
                    dp[i][j][k] = dp[i - 1][j - 1][k - 1] + 1;
                    truyvet[i][j][k] = 0;
                }
                else {
                    int mx = max({dp[i - 1][j][k], dp[i][j - 1][k], dp[i][j][k - 1]});
                    dp[i][j][k] = mx;
                    if (mx == dp[i - 1][j][k]) truyvet[i][j][k] = 1;
                    if (mx == dp[i][j - 1][k]) truyvet[i][j][k] = 2;
                    if (mx == dp[i][j][k - 1]) truyvet[i][j][k] = 3;
                }
            }
        }
    }
    xuli(n1, n2, n3); cout << res;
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
