#include<stdio.h>
int main()
{
	int N,xiao,da,d1=0,d2;
	scanf("%d",&N);
	if(N<100){
		for(int k=100;k<1000;k++){
			int g1,s1,b1;
			g1=k%10;
			s1=k/10%10;
			b1=k/100;
			if(k==b1*b1*b1+s1*s1*s1+g1*g1*g1){
				printf("%d",k);
				break;
			}
		}
	}else if(N>999){
		for(int l=999;l>99;l--){
			int g1,s1,b1;
			g1=l%10;
			s1=l/10%10;
			b1=l/100;
			if(l==b1*b1*b1+s1*s1*s1+g1*g1*g1){
				printf("%d",l);
				break;
			}
		}
	}else{
			for(int i=N;i>100;i--){
				int g1,s1,b1;
				g1=i%10;
				s1=i/10%10;
				b1=i/100;
				if(i==b1*b1*b1+s1*s1*s1+g1*g1*g1){
					xiao=i;
					d1=N-xiao;
					break;
				}
			}
			for(int j=N;j<1000;j++){
				int g1,s1,b1;
				g1=j%10;
				s1=j/10%10;
				b1=j/100;
				if(j==b1*b1*b1+s1*s1*s1+g1*g1*g1){
					da=j;
					d2=da-N;
					break;
				}
			}
			if(d1==0){
				printf("%d",da);
			}else{
				if(d1<=d2){
					printf("%d",xiao);
				}else{
					printf("%d",da);
				}
			}
	}
	return 0;
}
