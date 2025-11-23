#include<stdio.h>
int main()
{
	int N,xiao=1000,da=0,g,s,b,q,o,p;
	scanf("%d",&N);
	for(int i=1000;i>=100;i--){
		g=i%10;
		s=i/10%10;
		b=i/100%10;
		q=i/1000%10;
		if(i==g*g*g+s*s*s+b*b*b+q*q*q){
			da=i;
			break;
		}
	}
	for(int j=100;j<1000;j++){
		g=j%10;
		s=j/10%10;
		b=j/100%10;
		q=j/1000%10;
		if(j==g*g*g+s*s*s+b*b*b+q*q*q){
			xiao=j;
			break;
		}
	}
	o=N-xiao;
	p=da-N;
	if(o>p){
		printf("%d",da);
	}else{
		printf("%d",xiao);
	}
	return 0;
}
