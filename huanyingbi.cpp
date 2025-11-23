#include<stdio.h>
int main()
{
	int N,M,sum=0;
	scanf("%d",&N);
	for(int i=0;i<N;i++){
		int x;
		scanf("%d\n",&M);
		int coin[]={100,50,20,10,5,2,1};
		for(;;){
			if(M==0){
				break;
			}
			for(int j=0;j<7;j++){
			x=M-coin[j];
			if(x>=0){
				break;
			}
			M=M-coin[j];
			}
			sum=sum+1;
		}
	}
	printf("%d\n",sum);
}
