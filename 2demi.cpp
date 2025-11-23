#include<stdio.h>
#include<math.h>
int main()
{
	int T;
	scanf("%d",&T);
	for(int i=0;i<T;i++){
		unsigned long long a,n,t;
		int s=0;
		scanf("%llu",&a);
		t=a;
		while(t%2==0&&t!=0){
			t=t/2;
		}
		if(t==1){
			printf("Y %llu\n",a);
		}else{
			printf("N %llu\n",a);
		}
	}
	return 0;
}
