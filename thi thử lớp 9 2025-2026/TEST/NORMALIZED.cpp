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

#define TASK "NORMALIZED1"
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

str s;
vstr name;
ll tong = 0;

void chuanhoa1(str &key) {
    if (isdigit(key[0]) || key.empty()) return;
    key[0] = toupper(key[0]);
    forr(i, 1, key.size() - 1, 1) {
        key[i] = tolower(key[i]);
    }
}

void chuanhoa2(str &key) {
    ll number1 = 0;
    ll idx = -1;
    forr(i, 0, key.size() - 1, 1) {
        if (isdigit(key[i])) {
            idx = i; break;
        }
    }

    if (idx == 0) {
        forr(i, 0, key.size() - 1, 1) {
            number1 = number1 * 10 + (key[i] - '0');
        }
        tong += number1; key = "";
    }
    else if (idx != 0) {
        str newkey = "";
        forr(i, idx, key.size() - 1, 1) {
            number1 = number1 * 10 + (key[i] - '0');
        }
        tong += number1;
        forr(i, 0, idx - 1, 1) {
            newkey += key[i];
        }
        if (newkey != "") key = newkey;
    } else return;
}

signed main() {
    fastIO();
    if (fopen(TASK".INP", "r")) {
        freopen(TASK".INP", "r", stdin);
        freopen(TASK".OUT", "w", stdout);
    }

    getline(cin, s);
    // cin.ignore();
    stringstream ss(s);
    str key = "";
    while (ss >> key) {
        chuanhoa1(key);
        chuanhoa2(key);
        // cout << key << " " << tong << endl;
        if (key != "") name.pb(key);
    }
    cout << name.back() << '\n' << name[0] << '\n';
    forr(i, 1, name.size() - 2,  1) cout << name[i] << ' ';
    cout << '\n' << tong;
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

