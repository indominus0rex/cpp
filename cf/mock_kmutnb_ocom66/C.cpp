#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0);

	int q;
	cin >> q;
	while(q--) {
		int x, y;
		cin >> x >> y;
		bool vis[1000005];
		memset(vis, false, sizeof(vis));
		queue<array<int,2>> q;
		q.push({x, 0});
		while(!q.empty()) {
			auto [p, s] = q.front();
			q.pop();

			if(p == y) {
				cout << s << '\n';

				break;
			}

			if(p * 3  < 6 * max(x, y) && !vis[p * 3]) {
				vis[p * 3] = true;
				q.push({p * 3, s + 1});
			}

			if(p * 5 < 6 * max(x, y) && !vis[p * 5])  {
				vis[p * 5] = true;
				q.push({p * 5, s + 1});
			}

			if(p + 1 < 6 * max(x, y) && !vis[p + 1]) {
				vis[p + 1] = true;
				q.push({p + 1, s + 1});
			}

			if(p - 2 >= 0 && !vis[p - 2]) {
				vis[p - 2] = true;
				q.push({p - 2, s + 1});
			}
		}
	}
	
	return 0;
}