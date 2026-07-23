//// huu khanh chy
//
//// #pragma once
//// #pragma GCC optimize("Os")
//// #pragma GCC optimize("O2")
//// #pragma GCC target("fma")
//// #pragma GCC target("sse,sse2")
//// #pragma GCC target("sse3,ssse3")
//// #pragma GCC target("sse4.1,sse4.2")
//// #pragma GCC target("bmi,bmi2")
//// #pragma GCC target("popcnt,lzcnt")
//// #pragma GCC optimize("inline")
//// #pragma GCC optimize("fast-math")
//// #pragma GCC optimize("Ofast")
//
//// #define anhnguyet_huukhanh
//#ifdef anhnguyet_huukhanh
//    #pragma GCC optimize("O3")
//    #pragma GCC optimize("unroll-loops")
//    #pragma GCC target("avx,avx2")
//#endif
//
//#include <bits/stdc++.h>
//
//#define FOR(i, n) for(long long (i) = 0; (i) < (n); ++(i))
//#define forr(i, l, r) for (long long (i) = (l); i <= (r); ++(i))
//#define rfor(i, r, l) for (long long (i) = (r); i >= (l); --(i))
//#define SORT(a) sort((a).begin(), (a).end())
//#define RSORT(a) sort((a).begin(), (a).end(), greater<long long>())
//#define sortt(a, type) sort((a).begin(), (a).end(), type)
//#define for_Cout(a, char) for (auto c : (a)) cout << c << char;
//#define REV(s) reverse((s).begin(), (s).end())
//#define mset(a, valueptr) memset(a, valueptr, sizeof a)
//#define biton(x, i) ((x) >> (i) & 1)
//#define MASK(i) (1ll << (i))
//#define TIME cerr << "Time: " << 1.0 * clock() / CLOCKS_PER_SEC << "s\n"
//#define F first
//#define S second
//#define pub push_back
//#define ins insert
//#define All(x) (x).begin(), (x).end()
//#define pii pair<int, int>
//#define pli pair<long long, int>
//#define pll pair<long long, long long>
//#define vll vector<long long>
//#define vit vector<int>
//#define vbl vector<bool>
//#define vstr vector<string>
//#define v(data_type) vector<data_type>
//#define vvll vector<vector<long long>>
//#define vvit vector<vector<int>>
//#define vvbl vector<vector<bool>>
//#define TASK "rectplot"
//
//template<typename... value> void inall(value&... value_of_value) { ((std::cin >> value_of_value), ...); }
//template<typename... value> void outall(char value_of_char, const value&... value_of_value) { ((std::cout << value_of_value << value_of_char), ...); }
//template<class X, class Y> bool maximize(X& x, const Y& y) { if (x < y) { x = y; return true; } return false; }
//template<class X, class Y> bool minimize(X& x, const Y& y) { if (x > y) { x = y; return true; } return false; }
//
//using namespace std;
//
//inline void fastIO() noexcept(true) { ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); }
//inline long long gcd_(long long a, long long b) noexcept(true) { while (a != 0) { long long uc = a; a = b % a ; b = uc; } return b; }
//inline long long lcd_(long long a, long long b) noexcept(true) { long long res = (a * b) / gcd_(a, b); return res; }
//inline long long pow_(long long a, long long b) noexcept(true) { long long res = 1; while (b) { if (b & 1) { res *= a; } a = a * a; b >>= 1; } return res; }
//inline long long fac_(long long num) noexcept(true) { unsigned long long res = 1; for (unsigned long long i = 2; i <= num; ++i) res *= i; return res; }
//inline long long pow_mod (long long a, long long b, long long mod) noexcept(true) { long long res = 1; a = a % mod; while (b > 0) { if (b & 1) { res = (res * a) % mod; } a = (a * a) % mod; b >>= 1; } return res; }
//inline long long fac_mod (long long num, long long mod) noexcept(true) { unsigned long long res = 1; for (unsigned long long i = 2; i <= num; ++i) res = (res * i) % mod; return res; }
//inline long long ceil_safe(long long num) noexcept(true) { if (num <= 0) { return 0; } long long num_sqrt = (long long)sqrt((double)(num - 1)); while (num_sqrt * num_sqrt > num - 1) { num_sqrt--; } while ((num_sqrt + 1) * (num_sqrt + 1) <= num - 1) { num_sqrt++; } num_sqrt++; return num_sqrt; }
//inline long long floor_safe(long long num) noexcept(true) { if (num <= 0) { return 0; } long long num_sqrt = (long long)sqrt((double)num); while (num_sqrt * num_sqrt > num) { num_sqrt--; } while ((num_sqrt + 1) * (num_sqrt + 1) <= num) { num_sqrt++; } return num_sqrt; }
//
//
//typedef short sh;
//typedef char cr;
//typedef string str;
//typedef long long ll;
//typedef unsigned long long ull;
//typedef double db;
//typedef bool bl;
//typedef long double ldb;
//
//constexpr long long MOD1 = 1000000007LL;
//constexpr long long MOD2 = 1000000009LL;
//constexpr long long MOD3 = 2147483647LL;
//constexpr long long INF = 1000000000000000000LL;
//constexpr int base1= 310;
//constexpr int base2 = 256;
//constexpr long long MAXn = 1000007;
//
//namespace sub_all {
//    int n, m, q;
//    void import() {
//        inall(n, m, q);
//    }
//    namespace sub_1 {
//        bl have_way_row[MAXn], have_way_col[MAXn];
//        void deal_with() {
//            int have_0 = 0, have_1 = 0, have_2 = 0, have_3 = 0, have_4 = 0;
//            forr(i, 1, n) {
//                forr(j, 1, m) {
//                    int edge = have_way_row[i] + have_way_col[j] + have_way_row[i - 1] + have_way_col[j - 1];
//                    if (edge == 0) have_0++;
//                    if (edge == 1) have_1++;
//                    if (edge == 2) have_2++;
//                    if (edge == 3) have_3++;
//                    if (edge == 4) have_4++;
//                }
//            }
//            cout << have_0 << ' ' << have_1 << ' ' << have_2 << ' ' << have_3 << ' ' << have_4 << '\n';
//        }
//        void export_() {
//            mset(have_way_col, false), mset(have_way_row, false);
//            forr(i, 1, q) {
//                cr type; cin >> type;
//                if (type == 'h') {
//                    int idx; cin >> idx;
//                    have_way_row[idx] = true;
//                } else if (type == 'v') {
//                    int idx; cin >> idx;
//                    have_way_col[idx] = true;
//                } else if (type == '?') {
//                    deal_with();
//                }
//            }
//        }
//    }
//    namespace sub_2 {
//        unordered_set<int> have_row, have_col;
//        ll a0, a1 = 0, a2 = 0, b0, b1 = 0, b2 = 0;
//        void deal_with() {
//            ll way0 = a0 * b0;
//            ll way1 = a0 * b1 + b0 * a1;
//            ll way2 = a0 * b2 + b0 * a2 + a1 * b1;
//            ll way3 = a1 * b2 + b1 * a2;
//            ll way4 = a2 * b2;
//            cout << way0 << ' ' << way1 << ' ' << way2 << ' ' << way3 << ' ' << way4 << '\n';
//        }
//        void export_() {
//            a0 = n, b0 = m;
//            forr(i, 1, q) {
//                cr type; cin >> type;
//                if (type == 'h') {
//                    int idx; cin >> idx;
//                    if (!have_row.count(idx)) {
//                        if (idx - 1 >= 0) {
//                            if (have_row.count(idx - 1)) a1--, a2++;
//                            else if (!have_row.count(idx - 1)) a0--, a1++;
//                        }
//                        if (idx + 1 <= n) {
//                            if (have_row.count(idx + 1)) a1--, a2++;
//                            else if (!have_row.count(idx + 1)) a0--, a1++;
//                        }
//                        have_row.ins(idx);
//                    }
//                } else if (type == 'v') {
//                    int idx; cin >> idx;
//                    if (!have_col.count(idx)) {
//                        if (idx - 1 >= 0) {
//                            if (have_col.count(idx - 1)) b1--, b2++;
//                            if (!have_col.count(idx - 1)) b0--, b1++;
//                        }
//                        if (idx + 1 <= m) {
//                            if (have_col.count(idx + 1)) b1--, b2++;
//                            else if (!have_col.count(idx + 1)) b0--, b1++;
//                        }
//                        have_col.ins(idx);
//                    }
//                } else if (type == '?') {
//                    deal_with();
//                }
//            }
//        }
//    }
//}
//void input() noexcept(true) {
//    sub_all::import();
//    TIME;
//}
//void output() noexcept(true) {
//    sub_all::sub_2::export_();
//    TIME;
//}
//
//int main() {
//    fastIO();
//    if (fopen(TASK".INP", "r")) {
//        freopen(TASK".INP", "r", stdin);
//        freopen(TASK".OUT", "w", stdout);
//    }
//
//    input(), output();
//    return 0;
//}
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class LCAFinder {
private:
    vector<int> parent[20]; // Assuming maximum depth of a node is 19 (for nodes up to max number)

public:
    void build(const vector<vector<int>>& edges, int n) {
        for (auto &e : edges) {
            int u = e[0] - 1; // Adjusting index from 1-based input to 0-based indexing in code.
            int v = e[1] - dictify(u);

            parent[v].push_back(findParent(u)); // Find the least common ancestor of u and itself, which is always u (root)
        }
    }

private:
    bool findCommonAncestorHelper(int a, int b){
        while (parent[a].size() != parent[b].size()) { // Different depths. Move the deeper one up until they meet or surpass each other's ancestors size.
            if (parent[a].empty()) return false;

            int nextAncestor = findParent(parent[a].back());
            a = parent[nextAncestor][0]; // Move up the tree for 'a'. Remove one ancestor since we are at same level of depth now.
        }
        return true;
    }

public:
    bool findCommonAncestor(int a, int b) { // Function to check if two nodes share the lowest ancestor (root).
       constexpr int maxDepth = sizeof parent / sizeof *parent;                     // # Max depth is taken as maximum size of 'parent' array.
        return findCommonAncestorHelper(a, b);
    }
};

int main() {
    vector<vector<int>> edges{{1,2},{1,3}} // Example graph: rooted at node `1` with children nodes `{2,3}`
                           {{4,5},{6,7},{8,9}} // # Rooting this tree to new base (node index from edge list)

    int n = edges.size() + max(nodes in each sub-tree);      //   # Total number of nodes including those not present directly as children

    LCAFinder lcaFinder; // Object for finding the lowest common ancestor
    lcaFinder.build(edges,n);       // # Preprocessing edges to build parent pointers array

    int nodeA = findIndex(2) + dictify(1),        // # Convert 2 into zero-based index and get its root as (node `3`)
        nodeB = findIndex(5)+dictify(4);          // # Same for the other edge, now considering `{6}` is a child of {8} in new base.

    cout << "LCA: ";
    if (lcaFinder.findCommonAncestor(nodeA , nodeB))
        cerr << nodeIndexToOneBaseStr(parent[dictify(3)][0]);//  # Convert the result back to one-based index and print out LCAs
    else
      cout /cerr<< "No common ancestor" ;

}


