#include<bits/stdc++.h>

using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n;
	cin >> n;

	const int nx = 9, ny = 9;
	vector<vector<int>> a(nx, vector<int>(ny));

	for(int i = 0; i < nx; i++) {
		for(int j = 0; j < ny; j++) {
			cin >> a[i][j];
		}
	}

	vector<int> ans;

	for(int i = 0; i < n; i++) {

		vector<vector<int>> b(nx, vector<int>(ny));
		bool ok = true;

		for(int j = 0; j < nx; j++) {
			for(int k = 0; k < ny; k++) {
				cin >> b[j][k];
				
				if(a[j][k] != 0 && b[j][k] != a[j][k]) {
					ok = false;
				}
			}
		}

		if(!ok) {
			continue;
		}

		for(int j = 0; j < nx; j++) {
			unordered_set<int> seen;
			int mn = 10, mx = 0;

			for(int k = 0; k < ny; k++) {
				mx = max(mx, b[j][k]);
				mn = min(mn, b[j][k]);
				seen.insert(b[j][k]);
			}

			if(seen.size() != 9 || mn != 1 || mx != 9) {
				ok = false;

				break;
			}
		}

		for(int j = 0; j < ny; j++) {
			unordered_set<int> seen;
			int mn = 10, mx = 0;
			
			for(int k = 0; k < nx; k++) {
				mx = max(mx, b[j][k]);
				mn = min(mn, b[j][k]);
				seen.insert(b[j][k]);
			}

			if(seen.size() != 9 || mn != 1 || mx != 9) {
				ok = false;

				break;
			}
		}

		for(int j = 0; j < 3; j++) {
			for(int k = 0; k < 3; k++) {
				unordered_set<int> seen;
				int mn = 10, mx = 0;

				for(int l = 0; l < 3; l++) {
					for(int m = 0; m < 3; m++) {
						mx = max(mx, b[j * 3 + l][k * 3 + m]);
						mn = min(mn, b[j * 3 + l][k * 3 + m]);
						seen.insert(b[j * 3 + l][k * 3 + m]);
					}
				}

				if(seen.size() != 9 || mx != 9 || mn != 1) {
					ok = false;

					break;
				}
			}

			if(!ok) {
				break;
			}
		}

		if(ok) {
			ans.push_back(i + 1);
		}
	}

	for(const auto &x : ans) {
		cout << x << '\n'; 
	}

	cout << "END";

	return 0;
}