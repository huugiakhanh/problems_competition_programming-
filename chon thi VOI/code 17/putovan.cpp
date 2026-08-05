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
#define Task "putovan"
#define maxn 50002
using namespace std;

int n, m, d[maxn];
vector<int> ke[maxn];
namespace sub3
{
    int kc[5002];
    bool check (int s)
    {
        queue<int> q;
        q.push(s);
        memset(kc, -1, sizeof(kc)); kc[s] = 0;
        while (!q.empty())
        {
            int u = q.front(); q.pop();
            for (int v : ke[u])
                if (kc[v] == -1)
            {
                kc[v] = kc[u] + 1;
                q.push(v);
            }
        }
        For (i, 1, n)
            if (d[i] != -1 && kc[i] != d[i]) return 0;
        return 1;
    }
    void solve()
    {
        vector<int> res;
        For (i, 1, n)
            if (d[i] == -1 && check(i)) res.pb(i);
        cout << sz(res) << '\n';
        for (int x : res) cout << x << ' ';
    }
}
namespace full
{
    vector<int> bucket[maxn];
    int dmax = 0, dist[maxn], sl = 0;
    bitset<maxn> source[maxn];
    bool used[maxn];
    void init()
    {
        For (i, 1, n)
            if (d[i] != -1)
            {
                sl++;
                bucket[d[i]].pb(i);
                MAX(dmax, d[i]);
            }
    }
    void bfs()
    {
        queue<int> q;
        for (int x : bucket[dmax])
        {
            q.push(x);
            dist[x] = dmax;
            source[x].set(x);
            used[x] = 1;
        }
        while (!q.empty())
        {
            int u = q.front(); q.pop();
            if (dist[u] == 0) continue;
            for (int v : bucket[dist[u] - 1])
            {
                if (used[v])
                {
                    if (dist[v] != dist[u] - 1)
                    {
                        cout << 0;
                        exit(0);
                    }
                    // source ???
                }
                else
                {
                    used[v] = 1;
                    dist[v] = dist[u] - 1;
//                    source[v].set(v); //???
                    q.push(v);
                }
                source[v].set(v);
            }
            for (int v : ke[u])
            {
                if (!used[v])
                {
                    used[v] = 1;
                    dist[v] = dist[u] - 1;
                    q.push(v);
                }
                if (dist[v] < dist[u]) source[v] |= source[u]; //???
            }
        }
    }
    void solve()
    {
        init();
        if (sl == 0)
        {
            cout << n << '\n';
            For (i, 1, n) cout << i << ' ';
            return;
        }
        bfs();
        vector<int> res;
        For (i, 1, n)
            if (used[i] == 1 && d[i] == -1 && dist[i] == 0 && source[i].count() == sl) res.pb(i);
        cout << sz(res) << '\n';
        for (int x : res) cout << x << ' ';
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
    cin >> n >> m;
    For (i, 1, m)
    {
        int u, v; cin >> u >> v;
        ke[u].pb(v);
        ke[v].pb(u);
    }
    For (i, 1, n) cin >> d[i];
    if (n < 5000 && m < 5000) return sub3::solve(), 0;
    return full::solve(), 0;
    return 0;
}
