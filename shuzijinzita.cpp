#include<stdio.h>
int main()
{
	int N,k,m;
	scanf("%d",&N);
	k=2*N-1;
	if(N==1){
		printf("%d",N);  //N==1时，直接输出一个1 
	}else{
		for(int i=1;i<N;i++){  //有N层金字塔 
			m=2*i-1;  //金字塔边框和内部一共需要的位置数 
			for(int j=0;j<(k-m)/2;j++){
				printf(" ");  //金字塔左边的空格 
			}
			if(i==1){
				printf("1");
			}else{
				printf("%d",i%10);  //金字塔左边框 
				for(int p=0;p<(m-2);p++){
					printf(" ");  //金字塔内部的空格 
				}
				printf("%d",i%10);  //金字塔右边框 
			}
			printf("\n");  //下一层 
		}
		for(int q=0;q<k;q++){
			printf("%d",N%10);  //底层 
		}	
	}
	return 0;
}
