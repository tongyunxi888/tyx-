#include<stdio.h>
int main()
{
	long long n,sum=0,max;
	scanf("%lld",&n);
	max=n;
	while(n!=1){
		if(n%2!=0){
			n=n*3+1;
		}else{
			n=n/2;
		}
		if(n>max){
			max=n;
		}
		sum=sum+1;
	}
	printf("%lld %lld",sum,max);
	return 0;
}
