#include<stdio.h>
int main()
{
	long long a,b,r;
	scanf("%lld %lld",&a,&b);
	r=a%b;
	while(r!=0){
		a=b;
		b=r;
		r=a%b;
	}
	printf("%lld",b);
	return 0;
}
