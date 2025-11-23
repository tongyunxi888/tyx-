#include<stdio.h>
int main()
{
	int d,a,b,g,j,s=0;
	scanf("%d%d%d",&d,&a,&b);
	for(int i=a;i<=b;i++){
		j=i;
		for(;;){
			g=j%10;
			j=j/10;
			if(d==g){
				s=s+1;	
			}
			if(j==0){
				break;
			}
		}
	}
	printf("%d",s);
	return 0;
}
