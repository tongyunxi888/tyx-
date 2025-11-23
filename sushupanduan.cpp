#include<stdio.h>
#include<math.h>
int main()
{
	int N,s;
	scanf("%d",&N);
	for(int i=0;i<N;i++){
		s=0;
		int a,b;
		scanf("%d",&a);
		b=sqrt(a);
		for(int j=2;j<=b;j++){
			if(a%j==0){
				s=1;
				break;
			}
		}
		if(s==1||a==1){
			printf("%d %d\n",0,a);
		}else{
			printf("%d %d\n",1,a);
		}	
	}
	return 0;
}
