#include <stdio.h>
#include <stdlib.h>

int N, Q;

void update(int tree[], int index, int val) {
	while (index <= Q) {
		tree[index] += val;

		index += index & (-index);
	}
}

int query(int tree[], int index) {
	int sum = 0;

	while (index > 0) {
		sum += tree[index];

		index -= index & (-index);
	}

	return sum;
}

int main() {

	scanf("%d%d", &N, &Q);

	int* tree = (int*)calloc(Q + 1, sizeof(int));
	int* pos = (int*)calloc(N + 1, sizeof(int));

	for (int i = 0; i <= N; i++) {
		pos[i] = -1;
	}

	int id = 0, cnt = 0;

	int q = Q;

	while (q--) {
		int op;
		scanf("%d", &op);

		if (op == 1) {
			id++;
		}
		else if (op == 2) {
			int temp;
			scanf("%d", &temp);

			temp--;

			if (pos[temp] != -1) {
				update(tree, pos[temp], -1);
			}
			else {
				cnt++;
			}

			pos[temp] = id;

			update(tree, id, 1);
		}
		else {
			int temp;
			scanf("%d", &temp);

			int ans = cnt - query(tree, temp - 1);

			printf("%d\n", ans);
		}
	}

	free(tree);
	free(pos);

	return 0;	
}