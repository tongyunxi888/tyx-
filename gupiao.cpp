#include<stdio.h>
int main()
{
	int N,max,d,min;
	for(int i=0;i<10;i++){
		max=-100000;
		if(scanf("%d",&N)!=EOF){
			int gu[N];
			for(int j=0;j<N;j++){
				scanf("%d",&gu[j]); 
			}
			min=gu[0];
			for(int q=1;q<N;q++){
				d=gu[q]-gu[0];
					if(d>max){
						max=d;
					}
			}
			for(int k=1;k<N;k++){
				if(gu[k]<min){
					for(int m=k+1;m<N;m++){
						d=gu[m]-gu[k];
						if(d>max){
							max=d;
						}
					}
					min=gu[k];	
				}
			}
			printf("%d\n",max);
		}	
	}
	return 0;
}
