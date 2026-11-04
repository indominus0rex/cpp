#include <bits/stdc++.h>

using namespace std;

const int mxN = 1e5 + 5;
const int LOG = 18;

int N, C, P[mxN], W[mxN], A[mxN], INDEGREE[mxN], UP[mxN][LOG], DIST[mxN][LOG], NEXT_CHEAPER[mxN][LOG], JUMP_COST[mxN][LOG], JUMP_DIST[mxN][LOG];
stack<int> ST;
vector<int> ADJ[mxN];

void DFS(int u) {

	for (int i = 1; i < LOG; i++) {
		UP[u][i] = UP[UP[u][i - 1]][i - 1];
		DIST[u][i] = DIST[u][i - 1] + DIST[UP[u][i - 1]][i - 1];
	}

	vector<int> removed;

	while (!ST.empty() && A[ST.top()] >= A[u]) {
		removed.push_back(ST.top());
		ST.pop();
	}

	int cheaper = ST.empty() ? 0 : ST.top();
	NEXT_CHEAPER[u][0] = cheaper;

	if (cheaper != 0) {
		int d = 0;
		int curr = u;

		for (int i = LOG - 1; i >= 0; i--) {
			if (UP[curr][i] != 0 && A[UP[curr][i]] >= A[u]) {
				d += DIST[curr][i];
				curr = UP[curr][i];
			}
		}

		d += W[curr];
		JUMP_DIST[u][0] = d;
		JUMP_COST[u][0] = d * A[u];
	}	

	for (int i = 1; i < LOG; i++) {
		int mid = NEXT_CHEAPER[u][i - 1];
		NEXT_CHEAPER[u][i] = NEXT_CHEAPER[mid][i - 1];
		JUMP_COST[u][i] = JUMP_COST[u][i - 1] + JUMP_COST[mid][i - 1];
		JUMP_DIST[u][i] = JUMP_DIST[u][i - 1] + JUMP_DIST[mid][i - 1];
	}

	ST.push(u);

	for (int v : ADJ[u]) 
		DFS(v);

	ST.pop();

	for (int i = removed.size() - 1; i >= 0; i--) 
		ST.push(removed[i]);
}

int QUR(int S, int F) {
	int curr = S;

	for (int i = LOG - 1; i >= 0; i--) {
		if (UP[curr][i] != 0 && DIST[curr][i] <= F) {
			F -= DIST[curr][i];
			curr = UP[curr][i];
		}
	}

	if (curr == 0)
		return 0;

	int res = 0;

	for (int i = LOG - 1; i >= 0; i--) {
		if (NEXT_CHEAPER[curr][i] != 0) {
			if (JUMP_DIST[curr][i] <= C) {
				res += JUMP_COST[curr][i];
				curr = NEXT_CHEAPER[curr][i];
			}
		}
	}

	return res;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);

	memset(UP, -1, sizeof(UP));

	cin >> N >> C;

	for (int i = 1; i <= N; i++) {
		cin >> P[i];
		UP[i][0] = P[i];
		ADJ[P[i]].push_back(i);
	}

	for (int i = 1; i <= N; i++) {
		cin >> W[i];
		DIST[i][0] = W[i];
	}

	for (int i = 1; i <= N; i++)
		cin >> A[i];

	DFS(0);

	int Q;
	cin >> Q;

	while (Q--) {
		int S, F;
		cin >> S >> F;
		cout << QUR(S, F) << '\n';
	}

	return 0;
}