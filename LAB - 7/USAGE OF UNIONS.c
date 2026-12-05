#include <stdio.h>

union test {
	int x;
	int y;
// initialize required variables
};

	// write your code here
int main()
{
union test t;
	printf("x: ");
	scanf("%d",&t.x);
	printf("After making x = %d:\nx= %d y= %d\n",t.x, t.x, t.x);
	printf("y: ");
	scanf("%d",&t.y);
	printf("After making y = %d:\nx= %d y= %d",t.y, t.y, t.y);
 	return 0;
}
