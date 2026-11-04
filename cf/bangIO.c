#include <stdio.h>

int main() {

	long long N, A, B;
	scanf("%lld%lld%lld", &N, &A, &B);

	N %= 3;

	if (N == 1) {
		printf("%lld", A);
	}
	else if (N == 2) {
		printf("%lld", B);
	} 
	else {
		printf("%lld", A ^ B);
	}

	return 0;	
}