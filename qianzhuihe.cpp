#include<stdio.h>
int main()
{
	long long N,a,b,S=0;
	scanf("%d",&N);
	for(int i=1;i<N;i++){
		scanf("%lld",&a);
		S=S+a;
		printf("%lld ",S);
	}
	scanf("%lld",&b);
	S=S+b;
	printf("%lld",S);
	return 0;
}
