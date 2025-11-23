#include<stdio.h>
int main()
{
	int T,n;
	scanf("%d",&T);
	for(int i=0;i<T;i++){
		scanf("%d",&n);
		unsigned long long f=0;
		int g=0,p=0;
		while(n!=0){
			g=n%10;
			n=n/10;
			if(p==0&&g==0){
				continue;
			}
			p=1;
			f=f*10+g;
		}
		printf("%llu\n",f);
	}
	return 0;
}

