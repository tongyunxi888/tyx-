#include<stdio.h>
int main()
{
	char ch;
	ch=getchar();
	int N,m;
	scanf("%d",&N);
	m=2*N-1;
	for(int i=1;i<=N;i++){
		for(int j=0;j<(m-(2*i-1))/2;j++){
			printf(" ");
		}
		putchar(ch);
		for(int k=0;k<2*i-3;k++){
			printf(" ");
		}
		if(i>1){
			putchar(ch);
		}
		printf("\n");
	}
	for(int l=N-1;l>=1;l--){
		for(int j=0;j<(m-(2*l-1))/2;j++){
			printf(" ");
		}
		putchar(ch);
		for(int k=0;k<2*l-3;k++){
			printf(" ");
		}
		if(l>1){
			putchar(ch);
		}
		printf("\n");
	}
	return 0;
}
