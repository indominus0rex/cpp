#include<bits/stdc++.h>

using namespace std;
	

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n, m;
	cin >> n >> m;

	vector<vector<int>> A(n);

	for(int i = 0; i < m; i++) {
		int u, v;
		cin >> u >> v;

		u--; v--;

		A[u].push_back(v);
		A[v].push_back(u);
	}	

	vector<int> dist(n, INT_MAX), pa(n, -1);
	vector<bool> vis(n, false);

	queue<int> q;
	q.push(0);
	dist[0] = 0;
	vis[0]= true;

	while(!q.empty()) {
		int u = q.front();
		q.pop();

		for(auto v : A[u]) {
			if(!vis[v] && dist[u] + 1 < dist[v]) {
				dist[v] = dist[u] + 1;
				pa[v] = u;

				vis[v] = true;
				q.push(v);
			}
		}
	}

	vector<int> res;
	int i = n - 1;

	while(i != -1) {
		res.push_back(i + 1);

		i = pa[i];
	}

	reverse(res.begin(), res.end());

	if(res.size() == 1) 
		cout << "IMPOSSIBLE";
	else {
		cout << res.size() << '\n';	

		for(auto x : res)
			cout << x << ' ';
	}


	return 0;
}