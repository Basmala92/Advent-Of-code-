#include <bits/stdc++.h>
#define int long long
#define allr(x) (x).rbegin(), (x).rend()
#define all(x) (x).begin(), (x).end()
using namespace std;


void Part1() {
    string s;
    map<int,int>mp;
    while (getline(cin, s) && s != "*")
    {
        int n=stoi(s);
        mp[n]++;
    }
    vector<pair<int,int>>v;
    for (auto i : mp)
    {
       v.push_back({i.second,i.first});
    }
    sort(allr(v));
     cout<<v[0].second*v[1].second*v[2].second<<"\n";

}

void Part2() {
    string s;
    map<int,int>mp;
    while (getline(cin, s) && s != "*")
    {
        int n=stoll(s);
        mp[n]++;
    }
    vector<pair<int,int>>v;
    for (auto i : mp)
    {
        v.push_back({i.second,i.first});
    }
    sort(all(v));
    cout<<v[0].second*v[1].second*v[2].second<<"\n";

}


int32_t main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    // freopen("promote.in","r",stdin);
    // freopen("promote.out","w",stdout);


    int tests = 1;
    //  cin >> tests;
    while (tests--) {
        //Part1();
        //Part2();
    }
}
