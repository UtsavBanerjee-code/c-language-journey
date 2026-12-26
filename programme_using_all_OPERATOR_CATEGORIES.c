#include <stdio.h>
int main(void)
{
	 int a = 10, b = 3, c;
	 printf("Arithmetic: %d %d %d %d %d\n", a+b, a-b, a*b, a/b, a%b);
	 printf("Relational: %d %d %d\n", a > b, a == b, a != b);
	 printf("Logical  : %d %d %d\n", a && b, a || b, !a);
	 c = a;
	 c += b;
	 printf("Assignment: %d\n", c);
	 c = a;
	 c++;
	 --c;
	 printf("Inc/Dec  : %d\n", c);
	 printf("Conditional: %d\n", (a > b) ? a : b);
	 printf("Bitwise  : %d %d %d\n", a & b, a | b, a ^ b);
	 printf("Special  : sizeof = %zu, address = %p\n",
		 sizeof(a), (void *)&a);
	 c = (a++, a + b);
	 printf("Comma   : %d\n", c);
	 return 0;
}	
