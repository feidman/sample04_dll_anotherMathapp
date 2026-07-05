#include "add.h"
#include "sub.h"
#include "print.h"


int main() {
	int a = 10, b = 3;
	int sum = add(a, b);
	print_result(sum); //13


	int diff = sub(a, b);
	print_result(diff);		// 7

	return 0;

}