#include <stdio.h>

main()
{
	int age;
	int a,b;
	
	printf("Enter your age : ");
	scanf("%d", &age); // 22
	
	printf("\n");
	printf("Age is %d\n\n", age); // Age is 22
	
	printf("Enter first number : ");
	scanf("%d", &a); // 25
	printf("Enter second number : ");
	scanf("%d", &b); // 15
	
	printf("%d + %d = %d",a,b,a+b);
}
