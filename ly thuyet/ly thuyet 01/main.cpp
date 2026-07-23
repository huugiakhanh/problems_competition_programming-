#include <bits/stdc++.h>// huu khanh chy

#define FOR(i, n) for(long long (i) = 0; (i) < (n); (i)++)
#define forthuan(i, l, r, k) for (long long i = (l); i <= (r); i += (k))
#define fornghich(i, r, l, k) for (long long i = (r); i >= (l); i -= (k))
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
inline long long luythua(long long a, long long b) { long long res = 1; while (b) { if (b % 2 == 1) { res *= a; } a = a * a; b >>= 1; } return res; }
inline long long luythualaydu (long long a, long long b, long long mod) { long long res = 1; a = a % mod; while (b > 0) { if (b % 2 == 1) { res = (res * a) % mod; } a = (a * a) % mod; b >>= 1; } return res; }
inline long long giathua(long long num) { long long res = 1; forthuan(i, 2, num, 1) res *= i; return res; }

void xuli(str &a) {
    ll idx = -1;
    FOR(i, a.size()) {
        if (a[i] != '0') {
            idx = i;
            break;
        }
    }
    if (idx == -1 || a.empty()) a = "0";
    else {
        a.erase(0, idx);
    }
}
ll check1(str a, str b) {
    if (a == b) return 0;
    if (a.size() != b.size()) {
        if (a.size() > b.size()) return 1;
        else return -1;
    } else {
        if (a > b) return 1;
        else return -1;
    }
}
str tong2so(str a, str b){
    if (a.size() < b.size()) swap(a, b);
    ll as = a.size(); ll bs = b.size();
    b = str(as - bs, '0') + b;
    vll res(as + 1); ll nho = 0;
    fornghich(i, as - 1, 0, 1) {
        ll x = a[i] - '0';
        ll y = b[i] - '0';
        ll tong = x + y + nho;
        res[i + 1] = tong % 10; nho = tong / 10;
    }
    a[0] = nho; str ress;
    FOR(i, res.size()) ress.pb(res[i] + '0');
    xuli(ress);
    return ress;
}

str hieu2so(str a, str b) {
    ll as = a.size(); ll bs = b.size();
    b = str(as - bs, '0') + b;
    vll res(as); ll nho = 0;
    fornghich(i, as - 1, 0, 1) {
        ll x = a[i] - '0';
        ll y = b[i] - '0' + nho;
        if (x < y) {
            x += 10; nho = 1;
        } else {
            nho = 0;
        }
        res[i] = x - y;
    }
    str ress;
    FOR(i, res.size()) ress.pb(res[i] + '0');
    xuli(ress);
    return ress;
}

int main() {
    fastIO();
    if (fopen("TEST.INP", "r")) {
        freopen("TEST.INP", "r", stdin);
        freopen("TEST.OUT", "w", stdout);
    }

    str a, b;
    cin >> a >> b;
    xuli(a); xuli(b);

    cout << tong2so(a, b) << '\n';
    if (check1(a, b) == 1 || check1(a, b) == 0) {
        cout << hieu2so(a, b) << '\n';
    } else {
        cout << "-" << hieu2so(b, a) << '\n';
    }
    return 0;
}
