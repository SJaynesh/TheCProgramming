#include <stdio.h>
#define PI 3.14

main()
{
	// Area of Circle
	
	float r;
	
	printf("Enter radius : ");
	scanf("%f", &r);
	
	printf("Area of Circle : %.2f", PI * r * r);
}
