#include<stdio.h>
int main()
{
	int N,sum;
	scanf("%d",&N);
	int coin[]={100,50,20,10,5,2,1};
	for(int i=0;i<N;i++){
		int M;
		sum=0;
		scanf("%d",&M);
		for(int j=0;j<7;j++){
			int s1;
			if(M>=coin[j]){
				s1=M/coin[j];
				M=M%coin[j];
				sum=sum+s1;
			}
		}
		printf("%d\n",sum);
	}
	return 0;
}
