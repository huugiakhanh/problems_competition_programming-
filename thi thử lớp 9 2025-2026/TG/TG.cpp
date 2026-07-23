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
#define TIME cerr << "Time: " << 1.0 * clock() / CLOCKS_PER_SEC << "s\n";
#define F first
#define S second
#define pub push_back
#define ins insert
#define all(x) (x).begin(), (x).end()
#define vll vector<long long>
#define vbl vector<bool>
#define vstr vector<string>
#define v(struct) vector<struct>
#define vvll vector<vector<long long>>
#define TASK "TG"

template<typename... value> void intall(value&... valueofvalue) { ((std::cin >> valueofvalue), ...); }
template<typename... value> void outall(char valueofchar, const value&... valueofvalue) { ((std::cout << valueofvalue << valueofchar), ...); std::cout << '\n'; }

using namespace std;

constexpr long long MOD1 = 1000000007LL;
constexpr long long MOD2 = 1000000009LL;
constexpr long long INF = 1000000000000000000LL;

typedef char cr;
typedef string str;
typedef long long ll;
typedef unsigned long long ull;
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

int q;
void input() noexcept(false) {
    cin >> q;
}
str sol (int tg) {
    if (tg == 0) return "08:00";
    if (tg == 1) return "08:01";
    if (tg == 2) return "08:02";
    if (tg == 3) return "08:03";
    if (tg == 4) return "08:04";
    if (tg == 5) return "08:05";
    if (tg == 6) return "08:06";
    if (tg == 7) return "08:07";
    if (tg == 8) return "08:08";
    if (tg == 9) return "08:09";
    if (tg == 10) return "08:10";
    if (tg == 11) return "08:11";
    if (tg == 12) return "08:12";
    if (tg == 13) return "08:13";
    if (tg == 14) return "08:14";
    if (tg == 15) return "08:15";
    if (tg == 16) return "08:16";
    if (tg == 17) return "08:17";
    if (tg == 18) return "08:18";
    if (tg == 19) return "08:19";
    if (tg == 20) return "08:20";
    if (tg == 21) return "08:21";
    if (tg == 22) return "08:22";
    if (tg == 23) return "08:23";
    if (tg == 24) return "08:24";
    if (tg == 25) return "08:25";
    if (tg == 26) return "08:26";
    if (tg == 27) return "08:27";
    if (tg == 28) return "08:28";
    if (tg == 29) return "08:29";
    if (tg == 30) return "08:30";
    if (tg == 31) return "08:31";
    if (tg == 32) return "08:32";
    if (tg == 33) return "08:33";
    if (tg == 34) return "08:34";
    if (tg == 35) return "08:35";
    if (tg == 36) return "08:36";
    if (tg == 37) return "08:37";
    if (tg == 38) return "08:38";
    if (tg == 39) return "08:39";
    if (tg == 40) return "08:40";
    if (tg == 41) return "08:41";
    if (tg == 42) return "08:42";
    if (tg == 43) return "08:43";
    if (tg == 44) return "08:44";
    if (tg == 45) return "08:45";
    if (tg == 46) return "08:46";
    if (tg == 47) return "08:47";
    if (tg == 48) return "08:48";
    if (tg == 49) return "08:49";
    if (tg == 50) return "08:50";
    if (tg == 51) return "08:51";
    if (tg == 52) return "08:52";
    if (tg == 53) return "08:53";
    if (tg == 54) return "08:54";
    if (tg == 55) return "08:55";
    if (tg == 56) return "08:56";
    if (tg == 57) return "08:57";
    if (tg == 58) return "08:58";
    if (tg == 59) return "08:59";
    if (tg == 60) return "09:00";
    if (tg == 61) return "09:01";
    if (tg == 62) return "09:02";
    if (tg == 63) return "09:03";
    if (tg == 64) return "09:04";
    if (tg == 65) return "09:05";
    if (tg == 66) return "09:06";
    if (tg == 67) return "09:07";
    if (tg == 68) return "09:08";
    if (tg == 69) return "09:09";
    if (tg == 70) return "09:10";
    if (tg == 71) return "09:11";
    if (tg == 72) return "09:12";
    if (tg == 73) return "09:13";
    if (tg == 74) return "09:14";
    if (tg == 75) return "09:15";
    if (tg == 76) return "09:16";
    if (tg == 77) return "09:17";
    if (tg == 78) return "09:18";
    if (tg == 79) return "09:19";
    if (tg == 80) return "09:20";
    if (tg == 81) return "09:21";
    if (tg == 82) return "09:22";
    if (tg == 83) return "09:23";
    if (tg == 84) return "09:24";
    if (tg == 85) return "09:25";
    if (tg == 86) return "09:26";
    if (tg == 87) return "09:27";
    if (tg == 88) return "09:28";
    if (tg == 89) return "09:29";
    if (tg == 90) return "09:30";
    if (tg == 91) return "09:31";
    if (tg == 92) return "09:32";
    if (tg == 93) return "09:33";
    if (tg == 94) return "09:34";
    if (tg == 95) return "09:35";
    if (tg == 96) return "09:36";
    if (tg == 97) return "09:37";
    if (tg == 98) return "09:38";
    if (tg == 99) return "09:39";
    if (tg == 100) return "09:40";
}
str sol2(int tg) {
    if (tg < 60) {
        if (tg < 10) return "08:0" + to_string(tg);
        return "08:" + to_string(tg);
    }
    int tg1 = tg - 60;
    if (tg1 < 10) return "09:0" + to_string(tg1);
    return "09:" + to_string(tg1);
}
void output() noexcept(false) {
    while (q--) {
        int tg; cin >> tg;
        cout << sol2(tg) << '\n';
    }
    TIME;
}
signed main() {
    fastIO();
    if (fopen(TASK".INP", "r")) {
        freopen(TASK".INP", "r", stdin);
        freopen(TASK".OUT", "w", stdout);
    }

    input(); output();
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
