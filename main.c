#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

	int c1;
	int c2;
	int table;
	printf("enter the first card in your hand: ");
	scanf("%d", &c1);
	printf("enter the second card in your hand: ");
	scanf("%d", &c2);
	printf("enter the sum of cards in the table: ");
	scanf("%d", &table);
	float des;
	des = (table) / (c1 + c2);

	if (des < 1.5) {
		printf("go all in");
	}else {
	printf("fold");

	}

	return 0;
}


