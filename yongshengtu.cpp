#include<stdio.h>
#include<math.h>
int main()
{
	int N,t;
	long long result;
	scanf("%d",&N);
	if(N==0){
		printf("0");
	}
	if(0<N<3){
		printf("1");
	}else{
		t=N-2;
		result=(long long) pow(2,t);
		printf("%lld",result);
	}
	return 0;
}
