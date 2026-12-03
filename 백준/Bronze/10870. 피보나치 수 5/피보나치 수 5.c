#include <stdio.h>

void piv(int n, int e, int x) {
	int spot = e;
	if (n == 1) {
		printf("%d",x);
	}

	else {
		n--;
		e = x;
		x = spot + x;
		piv(n, e, x);
	}

	//n--;
}

int main(void) {
	int lasttry;
	scanf("%d", &lasttry);
	if (lasttry == 0)
	{
		printf("0");
	}
	else if (lasttry == 1)
	{
		printf("1");
	}
	else
	{
		piv(lasttry, 0, 1);
	}

	return 0;
}