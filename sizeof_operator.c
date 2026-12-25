#include<stdio.h>
int main()
    {
	 int a[10];
	 printf("int  : %zu bytes\n", sizeof(int));
	 printf("char : %zu bytes\n", sizeof(char));
	 printf("array : %zu bytes\n", sizeof(a));
	 printf("elements = %zu\n", sizeof(a) / sizeof(a[0]));
	 return 0;
}
