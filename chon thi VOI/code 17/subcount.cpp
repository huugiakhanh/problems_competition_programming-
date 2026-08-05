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
#define Task "subcount"
#define maxn 1000002
using namespace std;

int n, L, R;
ll a[maxn];
void init()
{
    vector<ll> v;
    For (i, 1, n) v.pb(a[i]);
    UNIQUE(v);
    For (i, 1, n)
    {
        a[i] = lower_bound(all(v), a[i]) - v.begin() + 1;
    }
}
namespace sub1
{
    int used[maxn];
    void solve()
    {
        init();
        int res = 0;
        For (l, 1, n)
        {
            int cnt = 0;
            For (r, l, n)
            {
                used[a[r]]++;
                if (used[a[r]] == 1) cnt++;
                if (cnt >= L && cnt <= R) res++;
            }
            For (r, l, n) used[a[r]]--;
        }
        cout << res;
    }
}
namespace full
{
    pii lr[maxn];
    int cnt[maxn];
    void trai()
    {
        int cur = 1, ccnt = 1; cnt[a[1]]++;
        For (i, 1, n)
        {
            if (i > 1)
            {
                cnt[a[i - 1]]--;
                if (cnt[a[i - 1]] == 0) ccnt--;
            }
            while (cur < n && ccnt < L)
            {
                cur++;
                cnt[a[cur]]++;
                if (cnt[a[cur]] == 1) ccnt++;
            }
            if (ccnt < L) lr[i].F = n + 1;
            else lr[i].F = cur;
        }
//        For (i, 1, n) cout << lr[i].F << ' '; cout << '\n';
    }
    void phai()
    {
        memset(cnt, 0, sizeof(cnt));
        int cur = 1, ccnt = 1; cnt[a[1]]++;
        For (i, 1, n)
        {
            if (i > 1)
            {
                cnt[a[i - 1]]--;
                if (cnt[a[i - 1]] == 0) ccnt--;
            }
            while (cur < n && ccnt <= R)
            {
                cur++;
                cnt[a[cur]]++;
                if (cnt[a[cur]] == 1) ccnt++;
            }
            if (ccnt > R) lr[i].S = cur - 1;
            else lr[i].S = n;
        }
//        For (i, 1, n) cout << lr[i].S << ' '; cout << '\n';
    }
    void solve()
    {
        trai();
        phai();
        ll res = 0;
        For (i, 1, n)
            if (lr[i].S >= lr[i].F)
                res += lr[i].S - lr[i].F + 1;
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
    cin >> n >> L >> R;
    For (i, 1, n) cin >> a[i];
    init();
    if (n <= 1000) return sub1::solve(), 0;
    return full::solve(), 0;
    return 0;
}
