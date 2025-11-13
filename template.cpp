#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

#define entf          cout << endl
#define ent           cout << "\n"
#define REP(i, a, b)  for (int i = a; i < b; ++i)
#define REPV(i, a, b) for (int i = a; i >= b; --i)
#define all(x) (x).begin(), (x).end()
#define endl '\n'
#define sub(s,a,b)  (s).substr((a),(b))
#define rev(s)      reverse(all(s))
#define fnd(s,x)    (s).find(x)
#define cnt(s,c)    count(all(s), (c))

/*
(cond) ? ins1 : ins2)

String
    c - 'A' / c - 'a' / c - '0'
    'A' + i / 'a' + i / '0' + i
    toupper(c) / tolower(c)
    isdigit(c) / isalpha(c)
    isupper(c) / islower(c)

Data Structures
    vector<int> v(n) = {0}
        v.push_back(x);
        v.pop_back();
        v.clear();
        v[i]; v.front(); v.back();

    map<int, int> m = {...};
    unordered_map<char, int> u = {...};
        m[k] = v;           // insert or update
        m.count(k);         // check if key exists (1 or 0)
        m.find(k);          // iterator to key or m.end()
    set<int> s = {...};
        s.insert(x);        // add element
        s.erase(x);         // remove element (if exists)
        s.count(x);         // is in set? (1 or 0)
        s.find(x);          // iterator to x or s.end()
*/

#define TESTCASES false

void solve(int tt) {
//
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    if (TESTCASES) {
        int tt; cin >> tt;
        REP(i, 1, tt+1) {
            solve(i);
        }
    } else solve(1);
    return 0;
}