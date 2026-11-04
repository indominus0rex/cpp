#include <bits/stdc++.h>
using namespace std;

#define ll long long

const int mxN = 2e5 + 5;
const int MOD = 1e9 + 7;

ll N, M, sz[mxN], pa[mxN];
vector<int> g[mxN];


void findsize(int u, int p) {
    pa[u] = p;
    sz[u] = (g[u].size() == 1 ? 1 : 0);
    
    for (int v : g[u]) {
        if (v == p) 
        	continue;
        findsize(v, u);
        sz[u] += sz[v];
    }
}

ll cal(vector<ll>& br) {	
    if (br.size() < 4) 
    	return 0;

    vector<ll> dp(5, 0);
    dp[0] = 1;

    for (ll x : br) 
        for (int i = 4; i > 0; i--) 
            dp[i] = (dp[i] + dp[i - 1] * (x % MOD)) % MOD;

    return dp[4];
}

void solve() {
	cin >> N >> M;
    
    for (int i = 1; i < N + M; i++) {
        int u, v;
        cin >> u >> v;	
        g[u].push_back(v);
        g[v].push_back(u);
    }

    findsize(1, -1);
    ll leaves = 0;

    for (int i = 1; i <= N + M; i++) 
    	if(g[i].size() == 1) 
    		leaves++;

    ll res = 0;

    for (int i = 1; i <= N + M; i++) {
        if (g[i].size() < 4) 
        	continue;

        vector<ll> br;

        for (int v : g[i]) {
            if (v == pa[i]) {
                if (leaves - sz[i] > 0) 
                	br.push_back(leaves - sz[i]);
            } else 
                if (sz[v] > 0) 
                	br.push_back(sz[v]);
        }

        res = (res + cal(br)) % MOD;
    }

    cout << res << '\n';
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    solve();
    return 0;
}