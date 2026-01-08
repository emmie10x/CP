#include <iostream>        
#include <vector>          
#include <unordered_map>   
#include <map>             
#include <set>             
#include <algorithm>       
#include <cmath>          
#include <cstring>         
#include <climits>         

using namespace std;

#define ll long long
#define ull unsigned long long
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define fastio ios::sync_with_stdio(false); cin.tie(nullptr)


int main() {
    fastio;

    int n;
    ll x;
    cin >> n >> x;    

    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    unordered_map<ll, int> pos;

    for (int i = 0; i < n; i++) {
        ll need = x - a[i];

        if (pos.count(need)) {
            cout << pos[need] + 1 << " " << i + 1;
            return 0;
        }

        pos[a[i]] = i;
    }

    cout << "IMPOSSIBLE";
    return 0;
}
