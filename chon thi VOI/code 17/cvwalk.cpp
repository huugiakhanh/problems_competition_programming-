#include <bits/stdc++.h>
#define ll long long
#define pii pair<int, int>
#define vi vector<int>
#define vii vector<pii>
#define F first
#define S second
#define pb push_back
#define mp make_pair
#define MIN(x, y) x = min(x, y)
#define MAX(x, y) x = max(x, y)
#define bit(i, x) ((x >> i) & 1)
#define sz(x) (int)x.size()
#define all(x) x.begin(), x.end()
#define For(i, l, u) for (int i = (int)(l); i <= (int)(u); ++i)
#define UNIQUE(x) sort(all(x)), (x).resize(unique(all(x)) - (x).begin())

#define INF 1000000007
#define Task "cvwalk"
#define maxn
#define maxk 1000002
using namespace std;

int n, k, mod;
void add (int &x, int y)
{
    x += y;
    if (x >= mod) x -= mod;
}
void dacbiet()
{
    if (n == 1)
    {
        cout << 0;
    }
    else if (n == 2)
    {
        if (k % 2 == 1) cout << 0;
        else cout << 1 % mod;
    }
}
namespace sub2
{
    int f[4002], g[4002];
    void solve()
    {
        f[1] = 1;
        For (i, 1, k)
        {
            For (j, 2, n - 1)
            {
                add(g[j], f[j - 1]);
                add(g[j], f[j + 1]);
            }
            add(g[1], f[2]); add(g[1], f[n]);
            add(g[n], f[n - 1]); add(g[n], f[1]);
            swap(f, g);
            For (j, 1, n) g[j] = 0;
        }
        cout << f[1];
    }
}
namespace full
{
    const int maxx = 1000000;
    bool nt[maxk];
    vector<int> snt;
    int cnt[maxk], cntf[maxk];
    void sangnt()
    {
        memset(nt, 1, sizeof(nt)); nt[0] = nt[1] = 0;
        For (i, 2, 1000)
            if (nt[i]) for (int j = i * i; j <= maxx; j += i)
                nt[j] = 0;
        For (i, 2, maxx)
            if (nt[i]) snt.pb(i);
    }
    void update (int x, int d)
    {
        For (i, 0, sz(snt) - 1)
        {
            int p = snt[i];
            if (p > x) break;
            int temp = x;
            while (temp > 0)
            {
                int cur = temp/p;
                if (cur == 0) break;
                cnt[i] += d * cur;
                temp /= p;
            }
        }
    }
    int luythua (int x, int n)
    {
        if (n == 0) return 1;
        int y = luythua(x, n/2);
        y = (1LL * y * y) % mod;
        if (n % 2) y = (1LL * y * x) % mod;
        return y;
    }
    int tinhc (int k, int n)
    {
        if (k == 0 || k == n) return 1;
        if (k > n) return 0;
        For (i, 0, sz(snt) - 1)
        {
            cnt[i] = cntf[i];
        }
        update(k, -1);
        update(n - k, -1);
        int res = 1;
        For (i, 0, sz(snt) - 1)
            res = (1LL * res * luythua(snt[i], cnt[i])) % mod;
        return res;
    }
    int tinh (int i)
    {
        int a = k + i * n;
        if (a % 2 == 1) return 0;
        a /= 2;
        return tinhc(a, k);
    }
    void init()
    {
        sangnt();
        update(k, 1);
        For (i, 0, sz(snt) - 1) cntf[i] = cnt[i];
    }
    void solve()
    {
        init();
        int res = 0;
        For (i, -k/n, k/n)
            add(res, tinh(i));
        cout << res;
    }
}
int main()
{
    ios_base::sync_with_stdio(0); cin.tie(0);
    if (fopen(Task".inp", "r"))
    {
        freopen(Task".inp", "r", stdin);
        freopen(Task".out", "w", stdout);
    }
    cin >> n >> k >> mod;
    if (n <= 2)
    {
        dacbiet();
        return 0;
    }
    if (mod == 1)
    {
        cout << 0;
        return 0;
    }
    if (k <= 10000) return sub2::solve(), 0;
    return full::solve(), 0;
    return 0;
}
