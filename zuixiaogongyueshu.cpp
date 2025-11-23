#include<stdio.h>
int main()
{
	
	unsigned long long a,b,r,c,d,x;
	scanf("%llu %llu",&a,&b);
	r=a%b;
	c=a;
	d=b;
	while(r!=0){
		a=b;
		b=r;
		r=a%b;
	}
	x=c/b*d;
	printf("%llu",x);
	return 0;
}
