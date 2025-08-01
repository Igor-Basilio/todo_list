
// Copyright 2025-03-06 05:20:45 Igor B Valerão. All rights reserved.
// Use of this source code is governed by a MIT-style
// license that can be found in the LICENSE file.

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int test_count = 1;
vector<string> wr_;
vector<string> w__;
int l, r, x, y, n, tmp, q;
vector<int> a, b, c;
string s, o, t, k;
int a_, b_, m;
int u, v;

#define debug(x) cout << #x << " = " << x << "\n";
#define vdebug(a) cout << #a << " = "; for(auto x: a) cout << x << " "; cout << "\n";
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
int uid(int a, int b) { return uniform_int_distribution<int>(a, b)(rng); }
ll uld(ll a, ll b) { return uniform_int_distribution<ll>(a, b)(rng); }

template<class T> bool uin(T &a, T b) { return a > b ? ( a = b, true ) : false; }

typedef vector<int> vi;
typedef pair<int, int> pi;

#define F first
#define S second
#define PB push_back
#define MP make_pair
#define REP(i, a, b) for (int i = a; i < b; i++)

vector<int> f(10e5, -1);
const int mod = 1e9 + 7;

vector<pair<string, bool>> list_;
unordered_map<string, pair<vector<int>, int>> refs;
vector<int> freed;

void Solve() 
{
   string command;
   cin >> command;         

   string text;
   if(command == "add")
   {
       cin >> text;

       if(freed.size() > 0)
       {
          list_[freed.back()] = pair(text, true);
          freed.pop_back();
       } else {
          list_.PB(pair(text, true));
          ptrdiff_t loc = list_.end() - list_.begin() - 1;
          if(refs.find(text) != refs.end())
          {
              auto &[VectorLoc, cnt] = refs[text];
              VectorLoc.PB(loc);     
              cnt++;
          }else
              refs[text] = pair(vector<int>(1, loc), 1);
       }

   }else if(command == "remove")
   {
       cin >> text;
       if(refs.find(text) != refs.end())
       {
          auto &[VectorLoc, cnt] = refs[text];     
          cnt--;
          int loc = VectorLoc.back();
          list_[loc].S = false; 
          freed.PB(loc);
          VectorLoc.pop_back();
       }
   }else if(command == "show")
   {
       int fake_index = 1;
       for(auto i=0; i < list_.size(); i++)
           if(list_[i].S)
               cout << fake_index++ << ' ' << list_[i].F << '\n';
   }
}

signed main()
{
    for(;;) Solve();
}


