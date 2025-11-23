#include<stdio.h>
#include<math.h>
int main()
{
	int N;
	scanf("%d",&N);
	printf("%d =",N);
	int a=2,b,c,s,t=0;
	c=sqrt(N);
	while(N!=1){
		b=sqrt(a);
		s=0;
		if(a%2==0&&a>2){
			s=1;
		}
		else{
			for(int j=2;j<=b;j++){
				if(a%j==0){         //判断a是素数 
					s=1;
					break;
				}
			}
		}
		if(s==0){               //a是素数 
			if(N%a==0){
				if(t==0){
					printf(" %d",a);
					t=1;
					N=N/a;
				}else{
					while(N%a==0){
						printf(" * %d",a);
						N=N/a;
					}
				}
			}else{
				a=a+1;
			}
		}else{                 //a不是素数 
			a=a+1;
		}
		if(a>c&&t==0){
			printf(" %d",N);
			break;
		}
	}
	return 0;
}
