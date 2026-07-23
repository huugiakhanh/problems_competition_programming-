// ------Sangimmortal------
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
//#pragma GCC optimize("Ofast", "Os")
//#pragma GCC optimize("inline",)
//#pragma GCC optimize("fast-math",)
//#pragma GCC optimize("unroll-loops")
//#pragma GCC target("fma")
//#pragma GCC target("sse,sse2")
//#pragma GCC target("sse3,ssse3")
//#pragma GCC target("sse4.1,sse4.2")
//#pragma GCC target("avx,avx2")
//#pragma GCC target("bmi,bmi2")
//#pragma GCC target("popcnt,lzcnt")
#define ept empty()
#define mset(a, value) memset((a), (value), sizeof(a))
#define dm(a) for(auto & x : (a)) cin >> x;
#define im(a) for(auto & x : (a)) cout << x << ' ';
#define fix fixed << setprecision
#define ll long long
#define ld long double
#define enl '\n'
#define sz size()
#define vi vector<int>
#define vb vector<bool>
#define vs vector<string>
#define vc vector<char>
#define vl vector<ll>
#define vp vector<pair<ll, ll>>
#define vpc vector<pair<char, ll>>
#define vvi vector<vector<int>>
#define vd vector<double>
#define vb vector<bool>
#define forx(i, l, n, k) for(int (i) = (l); i < (n); (i) += (k))
#define forn(i, l, n, k) for(int (i) = (l); i >= (n); (i) -= (k))
#define mp make_pair
#define pb push_back
#define ppb pop_back()
#define fo freopen
#define bg begin()
#define FI first
#define SE second
#define ed end()
#define mg(a) (a).bg, (a).ed
#define gr greater<ll>()
#define MnE min_element
#define MxE max_element
#define maxN 10000000
#define task "LCS2X"

using namespace std;
bool check(vl c)
{
    forx(i, 0, c.sz - 1, 1)
    if (2 * c[i] > c[i + 1]) return false;
    return true;
}
bool dc(vl a, vl c)
{
    int pos = 0, i = 0;
    while (i < a.sz && pos < c.sz)
    {
        if (a[i] == c[pos]) pos++;
        i++;
    }
    return pos == c.sz;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    if(fopen(task".INP", "r"))
    {
        fo(task".INP", "r", stdin);
        fo(task".OUT", "w", stdout);
    }
    int t;
    cin >> t;
    while(t--)
    {
        int m, n, ans = 0;
        cin >> m >> n;
        vl a(m), b(n);
        dm(a);
        dm(b);
        for (int i = 1; i < (1LL << m); i++)
        {
            vl c;
            for (int j = 0; j < m; j++)
                if (i & (1LL << j)) c.pb(a[j]);
            if (check(c) && dc(b, c)) ans = max(ans, (int)c.sz);
        }
        cout << ans << enl;
    }
    return 0;
}
// ------Sangimmortal------