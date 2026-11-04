#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void solve() {
	int n, x;
	scanf("%d%d", &n, &x);

	int* ans = (int*)calloc(1e5 + 1, sizeof(int));
	int size = 0;

	if (x & 1) {	
		while (n > 0) {
			int base = round(pow(n, 1.0 / x))		;

			// printf("%d\n", base);

			int y = pow(base - 1, x);
			int z = pow(base, x);

			int d1 = abs(y - n);
			int d2 = abs(z - n); //-> negative
					
			// printf("%d %d\n", d1, d2);

			if (d1 == 0) {
				ans[size] = base - 1;
				size++;
				break;
			}

			if (d2 == 0) {
				ans[size] = base;
				size++;
				break;
			}

			if (d2 < d1) {
				n += 1;
				ans[size] = -1;
				size++;
			}
			else {
				n -= y;
				ans[size] = base;
				size++;
			}

			// printf("%d\n", n);
		}

		printf("%d\n", size);

		for (int i = 0; i < size; i++) {
			printf("%d ", ans[i]);
		}

		printf("\n");
	}
	else {
		while (n > 0) {
			int base = pow(n, 1.0 / x);
			n -= pow(base, x);
			ans[size] = base;
			size++;
		}

		printf("%d\n", size);

		for (int i = size - 1; i >= 0; i--) {
			printf("%d ", ans[i]);
		}

		printf("\n");
	}


	free(ans);
}

int main() {

	int t;
	scanf("%d", &t);

	while (t--) {
		solve();
	}

	return 0;	
}